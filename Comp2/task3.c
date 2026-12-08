#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>
#include "string_io.h"

void fixCapitalization(char *str)
{
    int len = strlen(str);
    int afterDot = 1;
    for (int i = 0; i < len; i++)
    {
        if (afterDot && isalpha(str[i]))
        {
            if (islower(str[i]))
            {
                str[i] = toupper(str[i]);
            }
            afterDot = 0;
        }
        if (str[i] == '.')
        {
            afterDot = 1;
        }
    }
}

int main()
{
    setlocale(0, "");

    char str[256];
    inputString(str, sizeof(str));
    printf("Исходная строка: ");
    printString(str);

    fixCapitalization(str);
    printf("Исправленная строка: ");
    printString(str);

    return 0;
}
