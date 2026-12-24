# qzt

Command-line task manager in C++17. Tasks persist in a plain text file.

## Build

```sh
cmake -B build
cmake --build build      # produces the qzt binary under build/
```

Or directly:

```sh
g++ -std=c++17 -o qzt main.cpp
```

## Usage

Run `qzt` and type commands at the `>` prompt. Program messages are in Spanish.

| Command | Action |
|---|---|
| `add <text>` | add a task |
| `done <n>` | mark task `n` as done |
| `del <n>` | delete task `n` |
| `list` | show all tasks |
| `quit` | exit |

```
> add buy bread
1. [ ] buy bread
> done 1
1. [x] buy bread
```

## Storage

`tasks.txt` in the current working directory, saved after every change. Each line is a done flag
(`0` or `1`), a space, then the task text.

## License

[MIT](LICENSE)
