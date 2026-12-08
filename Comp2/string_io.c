#include <stdio.h>
#include <string.h>
#include "string_io.h"

void inputString(char *str, int maxlen)
{
    printf("¬ведите строку: ");
    fgets(str, maxlen, stdin);
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n')
    {
        str[len - 1] = '\0';
    }
}

void printString(const char *str)
{
    printf("%s\n", str);
}
