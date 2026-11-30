# 3D Dot Game Heroes Recomp

**Working title: DotForge**

An independent C++ research project exploring what it would take to run *3D Dot Game Heroes* natively on PC.

> **Status: Early development — research prototype, not a playable port.**

This repository is for original research code, notes, tools, and experiments. It does not contain the original game's executable, game data, assets, firmware, encryption keys, or other proprietary files. You must provide any game files you are legally entitled to use yourself.

## Goals

- Learn how the PlayStation 3's Cell processor and PowerPC-based game code work.
- Research static recompilation and compatibility-layer design.
- Build a native C++ runtime in small, testable stages.
- Investigate graphics, input, audio, and platform abstraction.
- Keep the project understandable and buildable as it grows.

## Current milestone

The first research prototype decodes common fields from a synthetic 32-bit Cell PPU instruction. It recognises a small set of primary opcode names and includes a unit test. It does not load or execute game code.

See [docs/PPU_INSTRUCTIONS.md](docs/PPU_INSTRUCTIONS.md) for the current experiment and [docs/ROADMAP.md](docs/ROADMAP.md) for the planned stages.

## Requirements

- C++17 compiler (GCC, Clang, or MSVC)
- CMake 3.20 or newer (for the CMake build)
- Git

## Build

Using CMake:

```bash
cmake -S . -B build
cmake --build build
```

If CMake's generator is blocked by Windows device policy, compile directly with GCC from the MSYS2 UCRT64 terminal:

```bash
g++ -std=c++17 -Wall -Wextra -Wpedantic -Iinclude src/main.cpp src/ppu_instruction.cpp -o dotforge.exe
./dotforge.exe
```

Build and run the decoder test:

```bash
g++ -std=c++17 -Wall -Wextra -Wpedantic -Iinclude tests/test_ppu_instruction.cpp src/ppu_instruction.cpp -o dotforge_tests.exe
./dotforge_tests.exe
```

## Project layout

```text
.
├── docs/             # Research notes and project documentation
├── include/dotforge/ # Public project headers
├── src/              # C++ source code
├── tests/            # Automated tests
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
