#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#define N 256

int main()
{
    setlocale(LC_ALL, "Russian");
    char str[N];
    int i, sum = 0;
    printf("Введите текст: ");
    fgets(str, N, stdin);
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= '0' && str[i] <= '9')
        {
            sum += str[i] - '0';
        }
    }
    printf("Сумма всех цифр: %d\n", sum);
    return 0;
}
