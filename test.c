#include <stdio.h>
#include <stdarg.h>

void print_numbers(int count, ...)
{
    va_list args;
    int i;
    int number;

    va_start(args, count);

    i = 0;
    while (i < count)
    {
        number = va_arg(args, int);
        printf("%d\n", number);
        i++;
    }

    va_end(args);
}

int main(void)
{
    print_numbers(3, 10, 20, 30);
    return (0);
}