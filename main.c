#include <stdio.h>
#include <stdlib.h>
#include <time.h>

//Stores what the user is allowed to see
int visibleScreen [14][18];
//Stores information about the board and where bombs are
int informationScreen [14][18];



//Prints the VisibleScreen
void PrintVisibleScreen() {

}


int PrintMainMenu() {
    int ammountOfBombs;
    printf("Welcome to minesweeper!\nThis is the classical game of minesweeper where you find and clear bombs.\n\nInput the desired about of bombs (recommended between 30 and 60): ");
    scanf("%d", &ammountOfBombs);
    return ammountOfBombs;
}

void PlaceBombs (int ammountOfBombs) {
    srand(time(NULL));

    int x = rand() % 14 + 1;
    int y = rand() % 18 + 1;

    if (informationScreen[x][y] != 10) {
        informationScreen[x][y] = 10;
    }

}


int main(void) {

    int ammountOfBombs;

        //Fills visibleScreen and informationScreen with 0 for portability reasons
        for (int y = 0; y < 15; y++) {
            for (int x = 0; x < 19; x++) {
                visibleScreen[y][x] = 0;
            }
        }

    for (int y = 0; y < 15; y++) {
        for (int x = 0; x < 19; x++) {
            informationScreen[y][x] = 0;
        }
    }

    ammountOfBombs = PrintMainMenu();

    printf("Ammount of bombs:%d", ammountOfBombs);



    return 0;
}