#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>


#define ROWS 18
#define COLUMNS 14
#define BOMBS 9

//Stores what the user is allowed to see
int visibleScreen [14][18];
//Stores information about the board and where bombs are
int informationScreen [14][18];



//Prints the VisibleScreen
void PrintVisibleScreen() {

}

//Prints the main menu which explains the game and allows the player to choose how many bombs they want
int PrintMainMenu() {
    int amountOfBombs;
    printf("Welcome to minesweeper!\nThis is the classical game of minesweeper where you find and clear bombs.\n\n");

    while (1) {

        printf("Input the desired about of bombs (recommended is between 30 and 60): ");
        scanf("%d", &amountOfBombs);

        if (amountOfBombs < 1 || amountOfBombs >253) {
            printf("\e[1;1H\e[2J");
            printf("Number Too big or too small, please try again.\n");
            sleep(4);
            printf("\e[1;1H\e[2J");
        }
        else {
            return amountOfBombs;
        }
    }
}


//Prototype fucnction used to print the whole array for debugging features
void PrototyePrintinformationScreen() {
    for (int y = 0; y < COLUMNS; y++) {
        for (int x = 0; x < ROWS; x++) {
            printf("%d ", informationScreen[y][x]);
            if (x >= 17) {
                printf("\n");
            }
        }
    }
}

//Places bombs on the informationScreen and sets the numbers around it
void PlaceBombs (int amountOfBombs) {
    srand(time(NULL));

        for (; amountOfBombs > 0;) {
        int y = rand() % COLUMNS;
        int x = rand() % ROWS;

        int tempY = y;
        int tempX = x;

        if (informationScreen[y][x] != BOMBS) {
            informationScreen[y][x] = BOMBS;

            tempY -= 1;
            tempX -= 1;

            for (; (tempY - y) <= 1; tempY++) {
                tempX = x - 1;
                for (; (tempX - x) <= 1; tempX++) {
                    if (!((tempY > COLUMNS || tempX > ROWS) || (tempY < 0 || tempX < 0)) && informationScreen[tempY][tempX] !=9 ) {
                        informationScreen[tempY][tempX]++;
                    }
                }
            }

            amountOfBombs--;
        }
    }
}

//Main executes each function and coordinates them, allowing the user to play minesweeper
int main(void) {

    printf("\e[1;1H\e[2J");

    int amountOfBombs;

        //Fills visibleScreen and informationScreen with 0 for portability reasons
        for (int y = 0; y < COLUMNS; y++) {
            for (int x = 0; x < ROWS; x++) {
                visibleScreen[y][x] = 0;
            }
        }

        for (int y = 0; y < COLUMNS; y++) {
            for (int x = 0; x < ROWS; x++) {
                informationScreen[y][x] = 0;
            }
        }

    amountOfBombs = PrintMainMenu();

    printf("Ammount of bombs:%d", amountOfBombs);

    PlaceBombs(amountOfBombs);

    printf("\n\n");
    PrototyePrintinformationScreen();

    return 0;
}