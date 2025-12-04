🚗 Lane Dodge Game (C Console Game)

A simple console-based lane-dodging game written in C.
You control a player (^) that must avoid falling obstacles (0) coming from the top.

The game uses:

Arrow keys for movement

Colors for better visuals

Score counting

Restart and Quit options after Game Over

This game is great for learning loops, input handling, and simple game design in C.

📌 How to Play

You are the ^ at the bottom of the screen.

A falling obstacle 0 appears randomly in one of the three lanes.

Move left or right with:

← (Left Arrow)

→ (Right Arrow)

🎯 Goal:

Avoid the obstacle for as long as possible.
Each time the obstacle reaches the bottom safely, your score increases by 1.

🕹️ Controls
Key	Action
←	Move Left
→	Move Right
R	Restart after Game Over
Q	Quit after Game Over
🧱 Game Features

Three-lane movement system

Random obstacle generation

Smooth non-blocking input using _kbhit()

Colored UI using Windows console functions

Persistent game loop

Restart/Quit menu

Score tracking

📂 Code Structure
1. Input Handling

Reads arrow keys without needing Enter:

if (_kbhit()) {
    char ch = getch();
}

2. Drawing the Game

Screen is cleared each frame using:

system("cls");


Then:

Score is printed

Game area is drawn

Obstacle is drawn at its current step position

Player is drawn at the bottom

3. Collision Detection

If the obstacle reaches the bottom row AND is in the same lane as the player:

if (step == 10 && x == obstaclePos)


→ Game Over

4. Restart System

The game restarts using a labeled section:

goto game_start;

🏁 How to Compile and Run

This game works only on Windows (because of <windows.h> and console colors).

Using GCC (MinGW):
gcc game.c -o game.exe

Run the Game:
game.exe

📜 Requirements

Windows OS

MinGW / GCC or any C compiler supporting:

<conio.h>

<windows.h>

🧩 Future Improvements (Optional)

You can enhance this game by adding:

Increasing obstacle speed

Multiple obstacles

Smoother drawing with gotoXY() instead of cls

High score saving to a file

Sound effects

Main menu screen
