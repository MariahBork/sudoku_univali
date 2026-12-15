# Sudoku

Sudoku in **C++**, played in the terminal, with ten pre-built boards drawn at random.
Built for an assignment, then fixed: the original version accepted invalid moves, and
correcting that is what made the game actually playable.

## The game

A 9×9 grid with some cells already filled. You complete it so that every row, every column
and every 3×3 box contains the digits 1 to 9 exactly once.

## The rules the code enforces

| Situation | Behaviour |
|---|---|
| Value already in the same row | Rejected with a message |
| Value already in the same column | Rejected with a message |
| Value already in the same 3×3 box | Rejected with a message |
| Cell that came pre-filled | Cannot be changed |
| `0` as the value | Clears the cell, undoing a move |
| Row or column outside 1–9 | Rejected before touching the board |
| Value outside 0–9 | Rejected |

On completion the board is checked in full, and the result is either the congratulations
message or a notice that the solution is not correct.

## The bug that was fixed

The original version performed **no validation during play**. A move was written straight
into the grid — a player could put the same number three times in a column and the game
would not object. The only check happened at the end, and even that compared counts rather
than the actual rule.

The fix adds `posicaoValida(linha, coluna, valor)`, called before every write, which tests
the row, the column and the box. Completion is now verified by `tabuleiroCorreto()`, which
walks the board and confirms each cell is valid against the rest.

The input handling was also hardened: reading a value that cannot be converted used to
send the loop spinning forever, and the program now exits cleanly at end of input.

## How to build and run

Needs a C++ compiler.

```bash
git clone https://github.com/MariahBork/sudoku_univali.git
cd sudoku_univali
g++ -std=c++17 main.cpp -o sudoku
./sudoku
```

Input is `row column value`, all on one line, with rows and columns numbered from 1.

```
Informe a linha, coluna e valor: 1 3 5
```

## Structure

```
sudoku_univali/
└── main.cpp     boards, rendering, validation and game loop
```

## What I would do differently

- **Separate the boards into a data file**, so adding a puzzle does not mean recompiling.
- **Add a puzzle generator** instead of shipping ten hand-written boards — a solved grid
  can be filled by backtracking and then reduced by removing cells.
- **Split rendering from logic**, so the validation can be tested without a terminal.
- **Add a hint system** that opens one correct cell, useful for learning the game.

---

**Author:** Mariah Bork · Computer Science, Univali
