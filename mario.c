#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // Запрашиваем высоту, пока не получим число от 1 до 8
    int n;
    do
    {
        n = get_int("Высота: ");
    }
    while (n < 1 || n > 8);

    // Печатаем пирамиду построчно
    for (int i = 0; i < n; i++)
    {
        // Пробелы слева
        for (int j = 0; j < n - 1 - i; j++)
        {
            printf(" ");
        }

        // Решётки слева
        for (int j = 0; j < i + 1; j++)
        {
            printf("#");
        }

        // Разделитель — два пробела
        printf("  ");

        // Решётки справа
        for (int j = 0; j < i + 1; j++)
        {
            printf("#");
        }

        // Перевод строки
        printf("\n");
    }
}
