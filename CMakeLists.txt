cmake_minimum_required(VERSION 4.3)
project(Advent_Of_Code_2026 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Keep the original target available for day 1, part 1.
add_executable(Advent_Of_Code_2026 "Advent Of Code 2026/day-1/p1.cpp")

# Each part has its own main(), so build it as a separate executable.
foreach(day RANGE 1 25)
    foreach(part RANGE 1 2)
        add_executable(day_${day}_part_${part}
            "Advent Of Code 2026/day-${day}/p${part}.cpp")
    endforeach()
endforeach()
