#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#ifdef _WIN32
#include <windows.h>
#define ARRAY_LIB  "arraylib.dll"
#define MATRIX_LIB "matrixlib.dll"
#else
#define ARRAY_LIB  "./libarraylib.so"
#define MATRIX_LIB "./libmatrixlib.so"
#endif

#include "load.h"

int main(void) {
    setlocale(LC_ALL, "Russian");
    srand((unsigned)time(NULL));

    int choice;

    do {
        printf("\nМеню:\n");
        printf("1 - массив R(38)\n");
        printf("2 - матрица Q(9x11)\n");
        printf("3 - выход\n");
        printf("Выбор: ");

        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n') { }
            printf("Введите число.\n");
            continue;
        }

        switch (choice) {
            case 1:
                LoadRun(ARRAY_LIB);
                break;
            case 2:
                LoadRun(MATRIX_LIB);
                break;
            case 3:
                printf("Выход.\n");
                break;
            default:
                printf("Неверный выбор.\n");
        }
    } while (choice != 3);

    return 0;
}
