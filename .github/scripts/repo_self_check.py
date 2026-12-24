#!/usr/bin/env python3
"""Lightweight repository structure checks for CI."""

from __future__ import annotations

import json
import re
import sys
from pathlib import Path


PROJECT_ROOTS = (
    Path("examples/esp-idf"),
)
ARDUINO_SKETCH_ROOT = Path("examples/arduino/examples")
PROFILE_DEFAULTS = {
    "rev1_3": (
        "CONFIG_ESP32P4_SELECTS_REV_LESS_V3=y",
        "CONFIG_ESP32P4_REV_MIN_100=y",
        "CONFIG_SPIRAM_SPEED_200M=y",
        "CONFIG_SPIRAM_SPEED=200",
    ),
    "rev3_x": (
        "CONFIG_ESP32P4_SELECTS_REV_LESS_V3=n",
        "CONFIG_ESP32P4_REV_MIN_300=y",
        "CONFIG_SPIRAM_SPEED_250M=y",
        "CONFIG_SPIRAM_SPEED=250",
    ),
}
PROFILE_FORBIDDEN_DEFAULTS = {
    "rev1_3": (
        "CONFIG_ESP32P4_SELECTS_REV_LESS_V3=n",
        "CONFIG_ESP32P4_REV_MIN_300=y",
        "CONFIG_SPIRAM_SPEED_250M=y",
        "CONFIG_SPIRAM_SPEED=250",
    ),
    "rev3_x": (
        "CONFIG_ESP32P4_SELECTS_REV_LESS_V3=y",
        "CONFIG_ESP32P4_REV_MIN_100=y",
        "CONFIG_SPIRAM_SPEED_200M=y",
        "CONFIG_SPIRAM_SPEED=200",
    ),
}

REQUIRED_FILES = tuple(Path(name) for name in (
    ".gitattributes", ".github/product.json", ".github/workflows/build.yml",
    ".github/workflows/xc-variants.yml", "firmware/manifest.json",
    "docs/xc-flasher/Flash-CI-Firmware.cmd", "docs/xc-flasher/Flash-CI-Firmware.ps1",
    "examples/arduino/libraries/board_config/xc_pins.h",
    "examples/arduino/libraries/board_config/serial_log.h",
    "examples/arduino/libraries/lv_conf.h",
    "examples/arduino/libraries/lvgl/src/demos/lv_demos.h",
))

REQUIRED_GITIGNORE_PATTERNS = {
    "**/build",
    "**/managed_components",
    "**/dependencies.lock",
    "**/sdkconfig",
    "**/sdkconfig.old",
    "**/sdkconfig.ci.generated-*",
    "**/__pycache__/",
    "**/*.pyc",
}


def is_project(path: Path) -> bool:
    return (path / "CMakeLists.txt").is_file() and (path / "main").is_dir()


def list_projects() -> list[Path]:
    projects: list[Path] = []
    for root in PROJECT_ROOTS:
        if not root.exists():
            continue
        for path in root.iterdir():
            if path.is_dir() and is_project(path):
                projects.append(path)
    return sorted(projects, key=lambda item: item.as_posix())


def check_required_files(errors: list[str]) -> None:
    for path in REQUIRED_FILES:
        if not path.is_file():
            errors.append(f"Missing required file: {path.as_posix()}")


def check_gitignore(errors: list[str]) -> None:
    gitignore = Path(".gitignore")
    if not gitignore.is_file():
        errors.append("Missing .gitignore")
        return

    patterns = {
        line.strip()
        for line in gitignore.read_text(encoding="utf-8").splitlines()
        if line.strip() and not line.strip().startswith("#")
    }
    missing = sorted(REQUIRED_GITIGNORE_PATTERNS - patterns)
    for pattern in missing:
        errors.append(f".gitignore missing generated-output pattern: {pattern}")


def check_projects(errors: list[str]) -> list[Path]:
    projects = list_projects()
    if not projects:
        errors.append("No ESP-IDF projects discovered")
        return projects
    if len(projects) != 12:
        errors.append(f"Expected exactly 12 ESP-IDF example projects, found {len(projects)}")

    names: dict[str, Path] = {}
    for project in projects:
        name = project.name
        if name in names:
            errors.append(
                "Duplicate ESP-IDF project directory name: "
                f"{name} ({names[name].as_posix()} and {project.as_posix()})"
            )
        names[name] = project

        if not (project / "main" / "CMakeLists.txt").is_file():
            errors.append(f"Missing main/CMakeLists.txt: {project.as_posix()}")
        check_profile_defaults(project / "sdkconfig.defaults", "rev3_x", errors)
        for profile_id in PROFILE_DEFAULTS:
            check_profile_defaults(
                project / f"sdkconfig.defaults.{profile_id}", profile_id, errors
            )

    return projects


def check_profile_defaults(path: Path, profile_id: str, errors: list[str]) -> None:
    if not path.is_file():
        errors.append(f"Missing {profile_id} defaults: {path.as_posix()}")
        return

    text = path.read_text(encoding="utf-8")
    missing = [value for value in PROFILE_DEFAULTS[profile_id] if value not in text]
    forbidden = [
        value for value in PROFILE_FORBIDDEN_DEFAULTS[profile_id] if value in text
    ]
    if missing or forbidden:
        errors.append(f"Invalid {profile_id} defaults: {path.as_posix()}")


def check_boards(errors: list[str]) -> None:
    for project in [*list_projects(), Path("examples/factory")]:
        manifest = project / "main/idf_component.yml"
        if not manifest.is_file() or not re.search(
            r'waveshare/waveshare_boards:\s*(?:version:\s*)?"0\.3\.9"', manifest.read_text()
        ):
            errors.append(f"Missing XC board pack pin in {manifest}")
        for source in [manifest, *project.glob("components/*/idf_component.yml")]:
            if re.search(r"waveshare/esp32_p4_wifi6_touch_lcd_xc:", source.read_text()):
                errors.append(f"Legacy board dependency in {source}")
        for lang in ("README.md", "README_ZH.md"):
            if not (project / lang).is_file():
                errors.append(f"Missing {project / lang}")
    for model in json.loads(Path("firmware/manifest.json").read_text())["products"]:
        for name in [*model["files"], *model["readme"].values()]:
            if not Path(name).is_file() or Path(name).parent.name != model["model"]:
                errors.append(f"Invalid model mapping for {name}")


def check_firmware_defaults(errors: list[str]) -> None:
    """Check the default rev3.x profile and the explicit pre-v3 overlay."""
    root = Path("examples/factory")
    base = root / "sdkconfig.defaults"
    if base.is_file():
        text = base.read_text(encoding="utf-8")
        required = ("CONFIG_ESP32P4_REV_MIN_300=y", "CONFIG_SPIRAM_SPEED_250M=y")
        forbidden = ("CONFIG_ESP32P4_SELECTS_REV_LESS_V3=y", "CONFIG_ESP32P4_REV_MIN_100=y", "CONFIG_SPIRAM_SPEED_200M=y")
        if any(value not in text for value in required) or any(value in text for value in forbidden):
            errors.append(f"Invalid maintained-firmware rev3_x defaults: {base.as_posix()}")
    check_profile_defaults(root / "sdkconfig.defaults.rev1_3", "rev1_3", errors)


def check_example_index(projects: list[Path], errors: list[str]) -> None:
    index = Path("README.md")
    if not index.is_file():
        return

    content = index.read_text(encoding="utf-8")
    for project in projects:
        project_text = project.as_posix()
        if project_text not in content:
            errors.append(f"README.md does not mention {project_text}")


def check_arduino_sketches(errors: list[str]) -> list[Path]:
    if not ARDUINO_SKETCH_ROOT.is_dir():
        errors.append(
            f"Missing Arduino sketch root: {ARDUINO_SKETCH_ROOT.as_posix()}"
        )
        return []

    sketch_dirs = sorted(
        (path for path in ARDUINO_SKETCH_ROOT.iterdir() if path.is_dir()),
        key=lambda item: item.as_posix(),
    )
    if not sketch_dirs:
        errors.append("No first-party Arduino sketches discovered")
        return []
    if len(sketch_dirs) != 10:
        errors.append(f"Expected exactly 10 first-party Arduino sketches, found {len(sketch_dirs)}")

    sketches: list[Path] = []
    for sketch_dir in sketch_dirs:
        source = sketch_dir / f"{sketch_dir.name}.ino"
        if not source.is_file():
            errors.append(
                "Arduino sketch source must match its directory name: "
                f"{source.as_posix()}"
            )
            continue
        sketches.append(sketch_dir)

    return sketches


def main() -> int:
    errors: list[str] = []

    check_required_files(errors)
    check_gitignore(errors)
    projects = check_projects(errors)
    check_boards(errors)
    check_firmware_defaults(errors)
    check_example_index(projects, errors)
    sketches = check_arduino_sketches(errors)

    if errors:
        print("Repository self-check failed:", file=sys.stderr)
        for error in errors:
            print(f"- {error}", file=sys.stderr)
        return 1

    print(
        "Repository self-check passed "
        f"({len(projects)} ESP-IDF projects, {len(sketches)} Arduino sketches)."
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
