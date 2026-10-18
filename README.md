# qzt

A tiny command-line task manager written in C++17. Tasks are stored in a plain text file, so they persist between runs.
This project is part of my c++ learning journey.

## Features

- Add, complete, delete and list tasks from an interactive prompt
- Automatic saving to `tasks.txt` after every change
- Single source file, no dependencies beyond the standard library

## Build

With any C++17 compiler:

```
g++ -std=c++17 -o todo main.cpp
```

Or with CMake:

```
cmake -B build
cmake --build build
```

## Usage

Run the program and type commands at the `>` prompt:

```
add <text>   add a new task
done <n>     mark task n as done
del <n>      delete task n
list         show all tasks
quit         exit
```

Example session:

```
> add buy bread
1. [ ] buy bread
> add study C++
1. [ ] buy bread
2. [ ] study C++
> done 1
1. [x] buy bread
2. [ ] study C++
```

## Storage format

Each line in `tasks.txt` is a `0` or `1` (done flag), a space, then the task text.
