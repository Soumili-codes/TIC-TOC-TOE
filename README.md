# 🎮 Tic-Tac-Toe Game in C++

A simple **two-player console-based Tic-Tac-Toe game** developed using C++. The game uses a 3×3 character array to represent the board and checks winning conditions after every valid move.

## 📌 Project Overview

Tic-Tac-Toe is a two-player game where players take turns marking spaces on a 3×3 grid.

- Player 1 uses **X**.
- Player 2 uses **O**.
- The first player to get three matching symbols in a row, column, or diagonal wins.
- If all nine positions are filled without a winner, the game ends in a draw.

## ✨ Features

- Two-player gameplay.
- Dynamic 3×3 game board.
- Automatic player turn switching.
- Input validation for invalid positions.
- Prevention of moves in already occupied cells.
- Automatic win detection.
- Draw detection.
- Option to play again after a game ends.

## 🛠️ Technologies Used

- **Programming Language:** C++
- **IDE:** Visual Studio Code
- **Compiler:** GCC (g++)
- **Concepts:** Arrays, loops, functions, conditional statements, and Boolean logic.

## 📂 Project Structure

```text
Tic-Tac-Toe/
│
├── tic_tac_toe.cpp
└── README.md
```

## ▶️ How to Run the Project

### 1. Clone the Repository

```bash
git clone YOUR_GITHUB_REPOSITORY_URL
```

### 2. Open the Project Folder

Open the downloaded folder in Visual Studio Code.

### 3. Compile the Program

Open the VS Code Terminal and run:

```bash
g++ tic_tac_toe.cpp -o tic_tac_toe
```

### 4. Execute the Program

On Windows:

```bash
.\tic_tac_toe.exe
```

**Note:** Run the program in the VS Code Terminal, not the Output panel, because the game requires keyboard input.

## 🎯 How to Play

1. Run the program.
2. The game displays a numbered 3×3 board.
3. Player X enters a position from 1 to 9.
4. Player O takes the next turn.
5. Continue until a player wins or the game ends in a draw.
6. Choose whether to play again.

### Board Position Reference

```text
 1 | 2 | 3
---+---+---
 4 | 5 | 6
---+---+---
 7 | 8 | 9
```

### Sample Output

```text
===== TIC TAC TOE GAME =====

  X | X | X
 ---+---+---
  O | O | 6
 ---+---+---
  7 | 8 | 9

Congratulations! Player X wins!

Do you want to play again? (Y/N):
```

## 🧠 C++ Concepts Practiced

| Concept | Application |
|---|---|
| 2D Arrays | Stores the game board |
| Nested Loops | Initializes and displays the board |
| Functions | Divides the program into smaller tasks |
| If-Else | Handles game conditions |
| Boolean Functions | Checks win and draw conditions |
| Input Validation | Prevents invalid moves |
| While Loop | Runs the game until it ends |
| Do-While Loop | Allows replaying the game |

## 🎓 Learning Objective

This project demonstrates practical use of 2D arrays, nested loops, functions, conditional statements, input validation, and logical operations in C++.

## 👩‍💻 Author

**Soumili Sain**

A beginner-friendly C++ programming project developed for practicing fundamental programming concepts.
