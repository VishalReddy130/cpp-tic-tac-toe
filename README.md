# Tic-Tac-Toe (C++)

A 2-player console Tic-Tac-Toe game with input validation and win/draw detection.

## Requirements

- A C++17-compatible compiler (g++, clang++)

## Build & Run

```bash
g++ -std=c++17 -Wall -o tictactoe tictactoe.cpp
./tictactoe
```

## How to play

- Players take turns as `X` and `O`.
- Enter a number 1-9 to place your mark on the corresponding cell:

```
 1 | 2 | 3
---+---+---
 4 | 5 | 6
---+---+---
 7 | 8 | 9
```

- The game detects rows, columns, and diagonal wins, and reports a draw if the board fills up with no winner.
- Invalid input (non-numbers, out-of-range, or already-taken cells) is rejected and the player is asked to try again.
