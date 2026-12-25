#include <stdio.h>
#include <cs50.h>
// Объявляем функции
int get_height(void);
void print_row(int bricks, int height);
int main(void)
{
    // запрашиваем высоту пирамиды
    int n = get_height();

    // выводим пирамиду заданной высоты
    for (int i = 0; i < n; i++)
    {
        // выводим ряд из кирпичей
        print_row(i + 1, n);
    }
}
// запрашиваем высоту у пользователя
int get_height(void)
{
    int n;
    do
    {
        n = get_int("Высота: ");
    }
    while (n < 1);
    return n;
}
// выводим один ряд пирамиды
void print_row(int bricks, int height)
{
    // печатаем пробелы
    for (int i = 0; i < height - bricks; i++)
    {
        printf(" ");
    }
    // печатаем кирпичи
    for (int i = 0; i < bricks; i++)
    {
        printf("#");
    }
    printf("\n");
}
