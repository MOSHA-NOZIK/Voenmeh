#include <stdio.h>
#include <stdlib.h>

#define N 38

void func(void) {
    int R[N];
    int count = 0;

    for (int i = 0; i < N; i++) {
        R[i] = rand() % 101 - 50;
    }

    printf("\nМассив R (38 элементов):\n");
    for (int i = 0; i < N; i++) {
        printf("%4d ", R[i]);
    }
    printf("\n");

    for (int i = 0; i < N; i++) {
        if (R[i] % 5 == 1) {
            count++;
        }
    }

    printf("Количество элементов с остатком 1 при делении на 5: %d\n", count);
}
