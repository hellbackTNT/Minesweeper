#include <stdio.h>

int VisibleScreen [14][18];
int InfortmationScreen [14][18];

void Print (void);

int main(void) {

    for (int i = 0; i < 14; i++) {
        for (int j = 0; j < 18; j++) {
            VisibleScreen[i][j] = 0;
        }
    }

    Print();

    return 0;
}
void Print (void) {
    for (int i = 0; i < 14; i++) {
        int j;
        for (; j < 18; j++) {
            if (VisibleScreen[i][j] == 0) {
                printf("■");
            }
            printf("\r");
        }
    }
    return;
}