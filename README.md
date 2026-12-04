# Advent of Code 2026 · C++23

[![C++ build](https://github.com/VedPanse/advent-of-code-2026/actions/workflows/build.yml/badge.svg)](https://github.com/VedPanse/advent-of-code-2026/actions/workflows/build.yml)
![C++23](https://img.shields.io/badge/C%2B%2B-23-00599C?logo=cplusplus&logoColor=white)
![Days scaffolded](https://img.shields.io/badge/days_scaffolded-25-blue)
![Part files](https://img.shields.io/badge/part_files-50-blue)
[![Advent of Code](https://img.shields.io/badge/Advent_of_Code-2026-0f0f23)](https://adventofcode.com/2026)

Ved Panse’s **Advent of Code 2026 C++ repository**, organized by day and puzzle part, with CMake targets for every part and an Xcode project for local development.

**Status:** work in progress. Days 1–25 have two C++ source files each. Most files are starter templates; file counts indicate scaffolding, not completed puzzles or earned stars.

## Build and run

Requires a C++23 compiler and CMake 4.3 or newer.

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --target day_1_part_2
./build/day_1_part_2 < /path/to/your/input.txt
```

Build any part with `day_<day>_part_<part>`; for example, `day_25_part_2`. Build all parts with:

```sh
cmake --build build --parallel
```

Each source has its own `main()` and builds as a separate executable. The original `Advent_Of_Code_2026` CMake target runs Day 1 Part 1.

In **CLion**, open the root folder as a CMake project and choose the desired day/part target. In **Xcode**, open `Advent Of Code 2026.xcodeproj`, choose a scheme such as `day_1_part_1` or `day_25_part_2`, and press **⌘R**. All 50 parts have independent targets and shared schemes. No source membership edits are needed.

Input handling depends on the individual solution. The current Day 1 programs expect at least three distinct integers and a terminating `-1`.

## Browse by day

These links are a source index, not a completion checklist.

| Day | Part 1 | Part 2 |
| --- | --- | --- |
| 01 | [Part 1](Advent%20Of%20Code%202026/day-1/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-1/p2.cpp) |
| 02 | [Part 1](Advent%20Of%20Code%202026/day-2/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-2/p2.cpp) |
| 03 | [Part 1](Advent%20Of%20Code%202026/day-3/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-3/p2.cpp) |
| 04 | [Part 1](Advent%20Of%20Code%202026/day-4/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-4/p2.cpp) |
| 05 | [Part 1](Advent%20Of%20Code%202026/day-5/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-5/p2.cpp) |
| 06 | [Part 1](Advent%20Of%20Code%202026/day-6/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-6/p2.cpp) |
| 07 | [Part 1](Advent%20Of%20Code%202026/day-7/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-7/p2.cpp) |
| 08 | [Part 1](Advent%20Of%20Code%202026/day-8/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-8/p2.cpp) |
| 09 | [Part 1](Advent%20Of%20Code%202026/day-9/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-9/p2.cpp) |
| 10 | [Part 1](Advent%20Of%20Code%202026/day-10/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-10/p2.cpp) |
| 11 | [Part 1](Advent%20Of%20Code%202026/day-11/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-11/p2.cpp) |
| 12 | [Part 1](Advent%20Of%20Code%202026/day-12/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-12/p2.cpp) |
| 13 | [Part 1](Advent%20Of%20Code%202026/day-13/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-13/p2.cpp) |
| 14 | [Part 1](Advent%20Of%20Code%202026/day-14/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-14/p2.cpp) |
| 15 | [Part 1](Advent%20Of%20Code%202026/day-15/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-15/p2.cpp) |
| 16 | [Part 1](Advent%20Of%20Code%202026/day-16/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-16/p2.cpp) |
| 17 | [Part 1](Advent%20Of%20Code%202026/day-17/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-17/p2.cpp) |
| 18 | [Part 1](Advent%20Of%20Code%202026/day-18/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-18/p2.cpp) |
| 19 | [Part 1](Advent%20Of%20Code%202026/day-19/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-19/p2.cpp) |
| 20 | [Part 1](Advent%20Of%20Code%202026/day-20/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-20/p2.cpp) |
| 21 | [Part 1](Advent%20Of%20Code%202026/day-21/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-21/p2.cpp) |
| 22 | [Part 1](Advent%20Of%20Code%202026/day-22/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-22/p2.cpp) |
| 23 | [Part 1](Advent%20Of%20Code%202026/day-23/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-23/p2.cpp) |
| 24 | [Part 1](Advent%20Of%20Code%202026/day-24/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-24/p2.cpp) |
| 25 | [Part 1](Advent%20Of%20Code%202026/day-25/p1.cpp) | [Part 2](Advent%20Of%20Code%202026/day-25/p2.cpp) |

## Repository layout

```text
Advent Of Code 2026/
├── bits/stdc++.h       # Portable standard-library umbrella header
├── day-1/ … day-25/
│   ├── p1.cpp
│   └── p2.cpp
└── template.txt        # Personal contest template
CMakeLists.txt
Advent Of Code 2026.xcodeproj/
.github/workflows/build.yml
```

The build workflow compiles all parts on Linux and macOS. Compilation checks do not establish puzzle-answer correctness.

## About

Maintained by [Ved Panse](https://github.com/VedPanse). This repository covers Advent of Code, C++23, algorithms, data structures, and daily programming puzzles.

Puzzle statements and personal input files are not included. Visit [Advent of Code](https://adventofcode.com/) for the original puzzles.

## Build presets and Make

Use `cmake --preset debug` followed by `cmake --build --preset debug` for a debug build, or substitute `release` for an optimized build.

`make` builds all parts. `make run DAY=1 PART=2` builds and runs one part. `make xcode` generates an additional CMake-managed Xcode project under `build/xcode`; the native project at the repository root opens directly without generation.
