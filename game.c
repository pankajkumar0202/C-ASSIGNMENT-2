#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>

void setColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

int main() {

game_start:   // <-- Restart label
    srand(time(0));

    int x = 1;
    int step = 0;
    int obstaclePos = rand() % 3;
    int score = 0;

    while (1) {

        // ---- INPUT ----
        if (_kbhit()) {
            char ch = getch();

            if (ch == 75 && x > 0) {   // Left
                x--;
            }
            else if (ch == 77 && x < 2) {  // Right
                x++;
            }
        }

        // ---- DRAW ----
        system("cls");

        setColor(14);
        printf(" SCORE: %d\n", score);

        setColor(15);
        printf("|--- --- ---|\n");

        for (int i = 0; i < 10; i++) {
            if (i == step) {

                setColor(14);
                if (obstaclePos == 0)
                    printf("| 0        |\n");
                else if (obstaclePos == 1)
                    printf("|     0    |\n");
                else
                    printf("|        0 |\n");

                setColor(15);
            } 
            else {
                printf("|           |\n");
            }
        }

        // PLAYER
        setColor(12);
        if (x == 0)
            printf("| ^        |\n");
        else if (x == 1)
            printf("|     ^    |\n");
        else
            printf("|        ^ |\n");

        setColor(15);

        // ---- COLLISION ----
        if (step == 10 && x == obstaclePos) {
            setColor(12);
            printf("\nGAME OVER!\n");

            setColor(14);
            printf("Final Score: %d\n\n",score);

            // ---- RESTART BOX ----
            setColor(11);
            printf("_________________________\n");
            printf("|  Press R = Restart    |\n");
            printf("|_______________________|\n");
            printf("|  Press Q = quit       |\n");
			printf("|_______________________|\n");

            setColor(15);

            char ch;
            while (1) {
                ch = getch();
                if (ch == 'r' || ch == 'R') {
                    goto game_start; // Restart game
                }
                else if (ch == 'q' || ch == 'Q') {
                    exit(0);        // Quit game
                }
            }
        }

        Sleep(60);
        step++;

        if (step > 10) {
            step = 0;
            score++;
            obstaclePos = rand() % 3;
        }
    }

    return 0;
}
