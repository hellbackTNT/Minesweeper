#include <stdio.h>

//Stores what the user is allowed to see
int VisibleScreen [14][18];
//Stores information about the board and where bombs are
int InfortmationScreen [14][18];

//Prints the VisibleScreen
void PrintVisibleScreen() {

}

int PrintMenu () {
    int gameMode = 0;
    printf("Welcome to minesweeper!\n");
    printf("This is a simple minesweeper game where you input coordinates on a grid, and if its to digg or place a flag.\n");
    printf("You win by either finding all bombs or by placing flags on all bombs.\n\n");
    printf("Input a number of bombs to start game: ");
    scanf("%d", &gameMode);
    return gameMode;
}

void main() {
    int ammountOfBombs = 0;
    int correctFlagsPlaced = 0;
    ammountOfBombs = PrintMenu();
}
