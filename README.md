# Tic-Tac-Toe Game

**VirtualWorks C++ Programming Internship – Task 4**

## Project Description
A two-player Tic-Tac-Toe game developed using C++. Players take turns placing X and O on a 3×3 board. The game checks for winning combinations, draws and invalid moves.

## How to Compile
Using GCC:

```bash
g++ tictactoe.cpp -o tictactoe
```

Using Dev-C++:
1. Open `tictactoe.cpp`.
2. Click Execute → Compile & Run.

## Features
- Two-player gameplay (X and O).
- 3×3 game board.
- Checks all 8 winning combinations.
- Detects draw situations.
- Prevents invalid and occupied moves.
- Handles invalid letter inputs.
- Tracks scores across multiple games.
- Play again option.

## Sample Output – X Wins

```text
Player X wins!
Score  X: 1  O: 0  Draws: 0
```

## Sample Output – Draw

```text
It's a draw!
Score  X: 0  O: 0  Draws: 1
```

## Testing

The program was tested using all 17 test cases provided by VirtualWorks.

- X winning tests
- O winning tests
- Diagonal and column wins
- Draw conditions
- Invalid position handling
- Already occupied square handling
- Letter input handling
- Three-game score session

All 17 expected outcomes matched the generated test outputs.

## Technologies Used
- C++
- Dev-C++
- Windows PowerShell
- GitHub

## Internship
VirtualWorks – C++ Programming Internship

**Task 4: Tic-Tac-Toe Game**
