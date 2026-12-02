# Process Monitor

A simple Linux process monitoring tool written in C++17.

## Features

- Enumerate running processes from `/proc`.
- Identify process IDs (PIDs).
- Count detected processes.
- Sort PIDs in ascending order.
- Display the process list in the terminal.
- Handle filesystem errors.

## Technologies

- C++17
- Ubuntu Linux
- GCC / G++
- C++ Standard Library

## Project Structure

```text
process-monitor/
├── src/
│   └── main.cpp
├── .gitignore
└── README.md
```

## Build

```bash
g++ -std=c++17 -Wall -Wextra -Wpedantic src/main.cpp -o process_monitor
```

## Run

```bash
./process_monitor
```

## How It Works

The program reads Linux's `/proc` virtual filesystem to discover running processes.

1. Iterates through entries in `/proc`.
2. Identifies numeric directory names.
3. Converts valid names into integer PIDs.
4. Stores PIDs in a vector.
5. Sorts the PIDs.
6. Displays the process count and PID list.

## Learning Objectives

- Understand the Linux `/proc` filesystem.
- Practice C++17 filesystem operations.
- Work with vectors and algorithms.
- Understand process identification.
- Handle filesystem errors.

## Project Information

- Project: Mini-Lab 2 — Process Monitor
- Language: C++17
- Platform: Ubuntu Linux
