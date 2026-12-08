#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(0, "");

    int N;
    printf("Введите натуральное число N: ");
    scanf("%d", &N);

    if (N < 1)
    {
        printf("Число должно быть натуральным.\n");
        return 1;
    }

    int fact = 1;
    int i = 1;
    while (fact < N)
    {
        i++;
        fact *= i;
    }

    if (fact == N)
    {
        printf("%d является факториалом числа %d\n", N, i);
    }
    else
    {
        printf("%d не является факториалом ни одного числа\n", N);
    }
    return 0;
}
