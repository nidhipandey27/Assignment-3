# Guess the Number Game

## Overview
A simple console-based game in C where the computer picks a random number between 1 and 100, and the player tries to guess it.

## Key Features
1. **Random Number Generation:** The game generates a new random number (1-100) at the start of every round.
2. **Feedback System:** Provides "Too high!" or "Too low!" hints to guide the player.
3. **Attempt Counter:** Tracks and displays the total number of attempts used to win.
4. **Replay Option:** Allows the user to play multiple rounds without restarting the program.

## How to Play
1. Run the game.
2. Enter a number between **1** and **100**.
3. Read the hint:
   - If it says **Too high**, guess a lower number.
   - If it says **Too low**, guess a higher number.
4. Keep guessing until you find the secret number.
5. Press **'y'** at the end to play again.

## Compilation
```bash
gcc guess_game.c -o guess_game.exe
./guess_game.exe
