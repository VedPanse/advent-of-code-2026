![A snowy Christmas terminal for Advent of Code 2026](assets/christmas-terminal.svg)

# Advent of Code 2026 🎄

### The elves have a problem. Apparently, I have a compiler.

[![C++ build](https://github.com/VedPanse/advent-of-code-2026/actions/workflows/build.yml/badge.svg)](https://github.com/VedPanse/advent-of-code-2026/actions/workflows/build.yml)
![C++23](https://img.shields.io/badge/C%2B%2B-23-00599C?logo=cplusplus&logoColor=white)
[![Advent of Code 2026](https://img.shields.io/badge/Advent_of_Code-2026-0f0f23)](https://adventofcode.com/2026)

My corner of **Advent of Code 2026**, written in C++23. A place for grid adventures, suspiciously large numbers, and the occasional `cout` that was absolutely essential five minutes ago.

The plan: read the puzzle, write something reasonable, open Part 2, reconsider what “reasonable” means.

— [Ved Panse](https://github.com/VedPanse)

![Festive star divider](assets/festive-divider.svg)

## Pick a door 🚪

All 25 days have a home, with `p1.cpp` and `p2.cpp` inside each. Some contain solution work; others are still waiting for their moment. Having a file is, unfortunately, not the same as earning a star.

<details>
<summary><strong>Open the calendar · all 25 days</strong></summary>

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

</details>

## Bring your own compiler

### Xcode: the big ▶ button approach

1. Open **`Advent Of Code 2026.xcodeproj`**.
2. Pick a scheme in the toolbar, like **`day_7_part_1`**.
3. Press **⌘R**. Investigate the number that appears.

Every part has its own target and shared scheme. Fifty programs, fifty separate `main()` functions, no fight over who gets to start.

### Terminal: three lines to lift off

You’ll need **CMake 4.3+**, **Make**, and a **C++23 compiler**.

```sh
cmake --preset debug
cmake --build --preset debug --target day_7_part_1
./build/debug/day_7_part_1
```

Or take the shortcut:

```sh
make run DAY=7 PART=1
```

Some solutions read from an absolute path through `freopen()`. Update that path to your own input before running. For programs that read standard input directly, shell redirection works too:

```sh
./build/debug/day_7_part_1 < /path/to/input.txt
```

<details>
<summary>More build buttons, fewer mysteries</summary>

- **Build everything:** `make`, or `cmake --build --preset debug` after configuring.
- **Release mode:** `cmake --preset release`, then `cmake --build --preset release`.
- **CLion:** open this folder and choose the day/part CMake target.
- **Generate another Xcode project:** `make xcode` puts the CMake version in `build/xcode`. The root Xcode project already works on its own.
- **Original CMake target:** `Advent_Of_Code_2026` is another way to build Day 1 Part 1.

</details>

## What’s in the stocking?

```text
Advent Of Code 2026/
├── day-1/ … day-25/
│   ├── p1.cpp          # The first problem
│   └── p2.cpp          # The plot twist
├── bits/stdc++.h      # The standard-library guest list
└── template.txt       # Start here, stare at the puzzle next
```

GitHub Actions builds every part on Linux and macOS. A green badge means the compiler is happy. The elves may still disagree with the answer.

![Festive star divider](assets/festive-divider.svg)

## Another December

There’s also an [Advent of Code 2024 repo](https://github.com/VedPanse/advent-of-code-2024) for another round of “surely a brute-force solution will be fine.”

Original puzzles live at [Advent of Code](https://adventofcode.com/2026). Source links above contain spoilers. You have been festively warned. 🎁
