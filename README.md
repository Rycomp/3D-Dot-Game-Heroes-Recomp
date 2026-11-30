# 3D Dot Game Heroes Recomp

**Working title: DotForge**

An independent C++ research project exploring what it would take to run *3D Dot Game Heroes* natively on PC.

> **Status: Early development — no playable port yet.**

This repository is for original research code, notes, tools, and experiments. It does not contain the original game's executable, game data, assets, firmware, encryption keys, or other proprietary files. You must provide any game files you are legally entitled to use yourself.

## Goals

- Learn how the PlayStation 3's Cell processor and PowerPC-based game code work.
- Research static recompilation and compatibility-layer design.
- Build a native C++ runtime in small, testable stages.
- Investigate graphics, input, audio, and platform abstraction.
- Keep the project understandable and buildable as it grows.

## Current milestone

The first milestone is deliberately small: create a clean C++ application that builds with CMake. No PS3 code is executed at this stage.

See [ROADMAP.md](docs/ROADMAP.md) for the planned stages.

## Requirements

- C++17 compiler (GCC, Clang, or MSVC)
- CMake 3.20 or newer
- Git

## Build

From the repository root:

```bash
cmake -S . -B build
cmake --build build
```

Run the resulting executable:

- Windows: `build\\Debug\\dotforge.exe` or `build\\dotforge.exe`, depending on the generator.
- Linux/macOS: `./build/dotforge`

## Project layout

```text
.
├── docs/             # Research notes and project documentation
├── include/dotforge/ # Public project headers
├── src/              # C++ source code
│   └── main.cpp
├── tests/            # Tests (to be added)
├── CMakeLists.txt
├── .gitignore
├── LICENSE
└── README.md
```

## Important scope and legal notes

This is an independent fan research project. It is not affiliated with, endorsed by, or sponsored by the game's developers or publishers. *3D Dot Game Heroes* and related names are used only to identify the subject of the research.

Only original code and material that can legally be shared should be committed here. Do not commit game dumps, proprietary source code, extracted game assets, console firmware, encryption keys, or copyrighted audio/video.

The MIT License in this repository applies only to original project code and other material that the repository owner has the right to license. It does not apply to third-party dependencies or any proprietary game material.

## License

Original project code is licensed under the [MIT License](LICENSE), unless a file or third-party component states otherwise.
