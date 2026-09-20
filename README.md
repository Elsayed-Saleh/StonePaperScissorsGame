# Stone Paper Scissors Game

A console-based Stone Paper Scissors game developed using C++.

## 📌 Project Overview

This project is a console implementation of the classic Stone Paper Scissors game.

The player can choose the number of rounds to play, then compete against the computer. 
The computer generates its choice randomly for each round, and the program determines 
the winner of every round and displays the final game statistics.

## 🎮 Features

- Choose the number of rounds to play (1–10).
- Player can choose Stone, Paper, or Scissors.
- Computer generates a random choice for each round.
- Determines the winner of each round.
- Tracks:
  - Player wins
  - Computer wins
  - Draws
- Displays the final game winner.
- Changes the console screen color based on the winner.
- Plays a sound when the computer wins a round.
- Option to play another game after finishing.
- Clears and resets the screen between games.

## 🛠️ Technologies Used

- C++
- Standard C++ Library
- Visual Studio

## 🧠 Concepts Applied

- Enumerations (`enum`)
- Structures (`struct`)
- Functions
- Loops
- Conditional Statements
- Switch Statements
- Arrays
- Random Number Generation
- User Input / Output
- Strings
- Time Library
- Basic Problem Solving

## 🏗️ Project Structure

The project is organized into several functions, each responsible for a specific part
of the game.

### Game Logic

- `WhoWonTheRound()` → Determines the winner of each round.
- `WhoWinTheGame()` → Determines the final game winner.
- `GetComputerChoice()` → Generates the computer's random choice.

### Input

- `ReadPlayerChoice()` → Reads and validates the player's choice.
- `ReadHowMenyRounds()` → Reads and validates the number of rounds.

### Results

- `FillGameResult()` → Creates the final game result.
- `PrintRoundResult()` → Displays the result of each round.
- `ShowFinalGameResult()` → Displays the final statistics.

### Game Control

- `PlayGame()` → Controls the rounds and calculates the scores.
- `StartGame()` → Controls replaying the game.
- `ResetScreen()` → Resets the console screen.

## ▶️ How to Run

1. Clone the repository.

2. Open the project using Visual Studio.

3. Build the solution.

4. Run the application.

5. Choose the number of rounds.

6. Select:
   - `1` → Stone
   - `2` → Paper
   - `3` → Scissors

7. After the game ends, choose whether to play again.

## 🎯 Example

```text
Enter how many rounds you need to play: 3

Round [1] begins

Your Choice: Stone
Computer Choice: Paper

The Winner of the game [ Computer ]

...

GAME OVER

Rounds Game: 3
You Win [1] Times
Computer Win [2] Times
Draw times [0]
Final Winner is [Computer]
