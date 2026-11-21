#include <stdarg.h>
#include <stdio.h>
#include "libft.h"

int ft_printf(const char * text, ...)
{
    va_list args;
    int i;
    int count;
    int num;
    num=0;
    count = 0;
    i = 0;
    va_start(args,text);
    int s;
    int c =0;
    s = 0;
    while(text[i] != '\0')
    {
        if(text[i] == '%' && text[i+1] =='d')
            {
                s  += va_arg(args,int);
                count++;
                i++;
                ft_putnbr_fd(s,1);
            }
            c+=s;
        i++;
    }
    va_end(args);
    return c;
}
int main()
{
    //ft_printf("hello"));
    printf("%d",ft_printf("Age: %d", 95));
    //printf("%s","hello");
}