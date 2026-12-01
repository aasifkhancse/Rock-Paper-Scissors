🎮 Rock Paper Scissors Game

A simple command-line Rock Paper Scissors Game developed using the C programming language. Play against the computer for 5 rounds, where the computer randomly selects Rock, Paper, or Scissors. The program automatically determines the winner of each round.

📌 Features

- User can choose Rock, Paper, or Scissors.
- Computer generates random choices.
- Automatically determines the round winner.
- Displays draw results when both choices are the same.
- Handles invalid user input.
- Game runs for 5 rounds.

🛠️ Technologies Used

- Language: C
- Header Files: "stdio.h", "stdlib.h"

Concepts Implemented

- While Loop
- If-Else Statements
- Arrays
- Random Number Generation ("rand()")
- User Input ("scanf()")

🎯 Game Rules
```
User Choice| Computer Choice| Winner
Rock| Scissors| User
Paper| Rock| User
Scissors| Paper| User
Same Choice| Same Choice| Draw
```
Note: In all other combinations, the computer wins.

🚀 How to Run the Project

1. Clone the Repository

```git clone https://github.com/aasifkhancse/Rock-Paper-Scissors.git```

2. Navigate to the Project Directory

```cd Rock-Paper-Scissors```

3. Compile the Program

```gcc main.c -o game```

4. Execute the Program

Linux / macOS:

```./game```

Windows:

```game.exe```

💻 Sample Output

Rock Paper Scissors

1 Rock
2 Paper
3 Scissors

Enter The Choice: 1

User win because User Rock and computer Scissors

📂 Project Structure
```
Rock-Paper-Scissors/
│
├── main.c
├── README.md
└── LICENSE
```

👨‍💻 Author

Aasif Khan

⭐ If you like this project, consider giving it a star!
