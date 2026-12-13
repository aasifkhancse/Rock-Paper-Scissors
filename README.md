
# 🎮 Rock Paper Scissors Game in C

A simple, interactive, and command-line-based **Rock Paper Scissors Game** developed using the C programming language. This game allows users to compete against the computer for 5 rounds. The computer randomly selects Rock, Paper, or Scissors, and the program automatically determines the winner of each round.

This project demonstrates fundamental C programming concepts, including loops, arrays, conditional statements, random number generation, and user input handling.

---

## 📌 About the Project

Rock Paper Scissors is a classic hand game where the player competes against the computer by selecting one of three choices:

- 🪨 Rock
- 📄 Paper
- ✂️ Scissors

The computer generates its choice randomly using the `rand()` function. The program compares both choices and determines whether the user wins, the computer wins, or the round ends in a draw.

The game continues for 5 rounds.

---

## ✨ Features

- 🎮 Interactive command-line gameplay.
- 👤 Single-player mode against the computer.
- 🪨 User can select Rock, Paper, or Scissors.
- 🤖 Computer generates random choices.
- 🏆 Automatically determines the winner of each round.
- 🤝 Detects draw conditions.
- 🚫 Handles invalid user input.
- 🔄 Runs for 5 consecutive rounds.
- 💻 Simple and user-friendly terminal interface.

---

## 🛠️ Technologies Used

| Technology | Description |
|---|---|
| C Programming Language | Core programming language |
| GCC Compiler | Compiling the C program |
| `stdio.h` | Standard input/output operations |
| `stdlib.h` | Random number generation |
| `rand()` | Generates random computer choices |
| `srand()` | Initializes the random number generator, if implemented |
| Arrays | Storing or managing game choices, if implemented |
| While Loop | Repeating game rounds |
| If-Else Statements | Determining the round winner |
| `scanf()` | Accepting user input |

---

## 🎯 Game Rules

The winner is determined according to the following rules:

| User Choice | Computer Choice | Result |
|---|---|---|
| Rock | Scissors | User Wins |
| Paper | Rock | User Wins |
| Scissors | Paper | User Wins |
| Rock | Paper | Computer Wins |
| Paper | Scissors | Computer Wins |
| Scissors | Rock | Computer Wins |
| Same Choice | Same Choice | Draw |

**Important Rules:**

- Rock beats Scissors.
- Scissors beats Paper.
- Paper beats Rock.
- If both players select the same option, the round is a draw.

---

## 🕹️ How to Play

1. Compile and run the program.
2. The game displays three available choices.
3. Enter `1` for Rock.
4. Enter `2` for Paper.
5. Enter `3` for Scissors.
6. The computer randomly selects its choice.
7. The program displays both choices.
8. The winner of the round is announced.
9. Repeat the process for all 5 rounds.

---

## 📂 Project Structure

```text
Rock-Paper-Scissors/
│
├── main.c
├── README.md
└── LICENSE
```

### File Description

| File Name | Description |
|---|---|
| `main.c` | Main source code containing the complete game logic |
| `README.md` | Project documentation |
| `LICENSE` | MIT License information |

---

## ⚙️ Installation and Execution

Follow these steps to download, compile, and run the project.

### Step 1: Clone the Repository

```bash
git clone https://github.com/aasifkhancse/Rock-Paper-Scissors.git
```

### Step 2: Navigate to the Project Directory

```bash
cd Rock-Paper-Scissors
```

### Step 3: Compile the C Program

Using GCC Compiler:

```bash
gcc main.c -o game
```

### Step 4: Run the Game

**Linux / macOS:**

```bash
./game
```

**Windows:**

```bash
game.exe
```

---

## 💻 Sample Output

```text
=================================
       ROCK PAPER SCISSORS
=================================

1. Rock
2. Paper
3. Scissors

Enter The Choice: 1

User Choice: Rock
Computer Choice: Scissors

User wins because Rock beats Scissors!

=================================
          ROUND RESULT
=================================

User Score: 1
Computer Score: 0
```

*Note: The sample output is illustrative. Actual results depend on the computer's random selection.*

---

## 📊 Game Logic

| S.No. | Operation | Description |
|:---:|---|---|
| 1 | Game Initialization | Initializes the game |
| 2 | User Input | Accepts the player's choice |
| 3 | Random Selection | Generates the computer's choice |
| 4 | Choice Comparison | Compares both choices |
| 5 | Winner Detection | Determines the round winner |
| 6 | Draw Detection | Checks whether both choices are identical |
| 7 | Round Management | Repeats the game for 5 rounds |
| 8 | Result Display | Displays the round results |

---

## 📚 C Programming Concepts Learned

Through this project, I practiced and improved my understanding of the following C programming concepts:

| S.No. | Programming Concept | Application |
|:---:|---|---|
| 1 | Variables & Data Types | Storing player and computer choices |
| 2 | Arrays | Managing game choices, if implemented |
| 3 | While Loop | Repeating the game for 5 rounds |
| 4 | If-Else Statements | Determining the winner |
| 5 | Random Number Generation | Generating computer choices |
| 6 | `rand()` Function | Producing random values |
| 7 | `scanf()` Function | Accepting user input |
| 8 | `printf()` Function | Displaying game information |
| 9 | Conditional Logic | Comparing player choices |
| 10 | Input Validation | Handling invalid choices |

---

## 🚀 Future Improvements

The following features can be added in future versions:

- [ ] Add multiple difficulty levels.
- [ ] Add a score tracking system.
- [ ] Add a best-of-5 winner announcement.
- [ ] Add a replay game option.
- [ ] Add multiplayer mode.
- [ ] Add match history.
- [ ] Improve the terminal user interface.
- [ ] Add a graphical user interface (GUI).
- [ ] Add sound effects and animations.

---

## 🎯 Project Objective

The main objective of this project is to strengthen fundamental C programming skills by developing an interactive game using random number generation, loops, arrays, conditional statements, and user input handling.

It also provides practical experience in implementing game logic and decision-making techniques.

---

## 👨‍💻 Author

**Aasif Khan**

| Profile | Details |
|---|---|
| Name | Aasif Khan |
| GitHub | [@aasifkhancse](https://github.com/aasifkhancse) |
| Repository | [Rock-Paper-Scissors](https://github.com/aasifkhancse/Rock-Paper-Scissors) |
| Programming Language | C |

---

## 📄 License

This project is licensed under the **MIT License**. You are free to use, modify, and distribute this project according to the license terms.

---

## ⭐ Support

If you find this project interesting or useful, please consider giving this repository a ⭐ Star on GitHub.

Your support and feedback are always appreciated!

**Made with ❤️ using C Programming Language.**

**Thank you for visiting my project!**
