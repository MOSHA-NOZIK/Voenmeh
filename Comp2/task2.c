#include <stdio.h>
#include <string.h>
#include <locale.h>

void inputString(char *str, int maxlen)
{
    printf("Введите строку: ");
    fgets(str, maxlen, stdin);
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n')
    {
        str[len - 1] = '\0';
    }
}

void printString(const char *str)
{
    printf("Строка: %s\n", str);
}

int isBalanced(const char *str) {
    int balance = 0;
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == '(')
        {
            balance++;
        }
        else if (str[i] == ')')
        {
            balance--;
            if (balance < 0)
            {
                return 0;
            }
        }
    }
    return balance == 0;
}

int main()
{
    setlocale(0, "");

    char str[256];
    inputString(str, sizeof(str));
    printString(str);

    if (isBalanced(str))
    {
        printf("Строка является правильным скобочным выражением.\n");
    }
    else
    {
        printf("Строка не является правильным скобочным выражением.\n");
    }
    return 0;
}
