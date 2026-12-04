![Snowy Advent of Code 2026 terminal](assets/christmas-terminal.svg)

# Advent of Code 2026 · C++23

[![C++ build](https://github.com/VedPanse/advent-of-code-2026/actions/workflows/build.yml/badge.svg)](https://github.com/VedPanse/advent-of-code-2026/actions/workflows/build.yml)
![C++23](https://img.shields.io/badge/C%2B%2B-23-00599C?logo=cplusplus&logoColor=white)

[Ved Panse](https://github.com/VedPanse)’s December coding notebook: implementations, unfinished attempts, and the data structures behind them. Built primarily in Xcode, with independent command-line builds for every part.

## What’s actually implemented

This repository contains C++23 programs organized by day. The descriptions below come from the current code; they do not claim official puzzle provenance or verified answers.

| Day | Part 1 | Part 2 |
| --- | --- | --- |
| 1 | Counts integer frequencies and multiplies the three most frequent distinct values. | Multiplies the three least frequent distinct values. |
| 2 | Tracks forward movement around the six-color cycle `roygbv`. | Greedily rearranges available colors by choosing the farthest available forward step, then scores the sequence. |
| 3 | Counts axis-aligned squares by intersecting occupied columns across pairs of rows. | Uses a 90° rotation of a point-pair vector to locate the other two square corners. |
| 4 | Finds the shortest repeating block compatible with known characters on each input token, then sums the lengths. | Concatenates the input tokens and finds one compatible block length for the entire string. |
| 5–25 | Starter templates | Starter templates |

These are implementations and experiments, not an earned-star tracker. No automated answer tests are included yet.

### A closer look: Day 3’s square geometry

For two points A and B, the code computes their displacement `(dr, dc)`. Rotating that vector gives `(dc, -dr)`. Adding it to both endpoints produces the other two candidate corners:

```text
A ───── B
│       │    displacement: (dr, dc)
D ───── C    rotated offset: (dc, -dr)
```

Both candidates must exist in the occupied-point set. The implementation divides its final count by two to account for repeated detections. With T occupied points, the pair enumeration and ordered-set lookups take **O(T² log T) time**, with **O(T) storage**.

### Current rough edges

- Day 1 requires at least three distinct integers and a terminating `-1`; EOF can throw because input exceptions are enabled. Equal frequencies favor larger values.
- Day 2 Part 2 is a greedy heuristic; the repository does not establish that it finds a global optimum.
- Day 3 Part 2 needs an empty-input guard before its unsigned `size() - 1` loop bound.
- Day 4 tries every candidate length and scans the string for each: **O(n²) worst-case time**, with **O(n) temporary storage**. Part 1 applies that work separately to each token.

## Run a part

**Xcode:** open `Advent Of Code 2026.xcodeproj`, select a scheme such as `day_4_part_1`, and press **⌘R**. Each of the 50 parts has its own target, so only one `main()` is linked into each executable.

**Terminal:** requires CMake 4.3+, Make, and a compiler/standard library with the C++23 features used by the selected part.

```sh
cmake --preset debug
cmake --build --preset debug --target day_4_part_1
./build/debug/day_4_part_1
```

Or use `make run DAY=4 PART=1`. Run `make` to compile all parts. For optimized builds, use `cmake --preset release` followed by `cmake --build --preset release`.

### Input setup matters

Several implementations call `freopen()` with an absolute path to a local `input.txt`. Update that path to your input location before running. Shell redirection only works when the program reads standard input without replacing it through `freopen()`.

Starter templates do not include parsing or puzzle logic. Personal IDE settings and build outputs are ignored; some input files have been explicitly committed. Puzzle statements are not bundled.

## Browse the code

<details>
<summary>All 25 days · source links, not completion claims</summary>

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

## Project layout and build checks

- `Advent Of Code 2026/day-N/p1.cpp` and `p2.cpp`: independent programs.
- `bits/stdc++.h`: local umbrella header for standard-library includes.
- `template.txt`: contest-style starter with aliases and loop macros.
- `CMakePresets.json`: debug, release, and generated-Xcode configurations.
- `.github/workflows/build.yml`: compiles all parts on Linux and macOS.

The build badge reports compilation status, not answer correctness. Local inputs, working assumptions, and incomplete algorithms still matter even when compilation passes.

CLion can open the root folder as a CMake project. `make xcode` generates an additional project under `build/xcode`; the native root project opens directly. The compatibility CMake target `Advent_Of_Code_2026` builds Day 1 Part 1.

![Christmas star divider](assets/festive-divider.svg)

Also in the workshop: [Advent of Code 2024](https://github.com/VedPanse/advent-of-code-2024).
