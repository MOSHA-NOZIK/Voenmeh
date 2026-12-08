#include <stdio.h>
#include <stdlib.h>

#define ROWS 9
#define COLS 11

void func(void) {
    int Q[ROWS][COLS];
    int count = 0;

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            Q[i][j] = rand() % 101 - 50;
        }
    }

    printf("\nМатрица Q (9x11):\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%4d ", Q[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (Q[i][j] % 5 == 1) {
                count++;
            }
        }
    }

    printf("Количество элементов с остатком 1 при делении на 5: %d\n", count);
}
