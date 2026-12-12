/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohajeer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:11:18 by mohajeer          #+#    #+#             */
/*   Updated: 2026/12/12 11:11:33 by mohajeer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_handle_format(char c, va_list *args)
{
	if (c == 'p')
		return (ft_print_pointer(args));
	if (c == 'x')
		return (ft_print_hex(args, 0));
	if (c == 'X')
		return (ft_print_hex(args, 1));
	if (c == 'u')
		return (ft_print_unsigned(args));
	if (c == 'c')
		return (ft_print_char(args));
	if (c == 's')
		return (ft_print_string(args));
	if (c == 'd' || c == 'i')
		return (ft_print_number(args));
	if (c == '%')
		return (write(1, "%", 1));
	return (0);
}

int	ft_printf(const char *text, ...)
{
	va_list	args;
	int		i;
	int		count;

	i = 0;
	count = 0;
	va_start(args, text);
	while (text[i])
	{
		if (text[i] == '%' && text[i + 1])
		{
			count += ft_handle_format(text[i + 1], &args);
			i += 2;
		}
		else
		{
			write(1, &text[i], 1);
			count++;
			i++;
		}
	}
	va_end(args);
	return (count);
}
/*
#include "ft_printf.h"
#include <stdio.h>

int main(void)
{
    int *ptr;
    int x = 9;


	//printf("%s\n",NULL);
    ft_printf("%s\n",NULL);

    printf("%d\n", ft_printf("mine %d\n", 0));
    printf("%d\n", printf("orgnl %d\n", 0));

    printf("%d\n", ft_printf("mine %d\n", -5));
    printf("%d\n", printf("orgnl %d\n", -5));

    printf("%d\n", ft_printf("mine %i\n", 5));
    printf("%d\n", printf("orgnl %i\n", 5));

    printf("%d\n", ft_printf("mine %c\n", 'c'));
    printf("%d\n", printf("orgnl %c\n", 'c'));

    printf("%d\n", ft_printf("mine %s\n", "Narjes"));
    printf("%d\n", printf("orgnl %s\n", "Narjes"));

    printf("%d\n", ft_printf("mine %u\n", 5));
    printf("%d\n", printf("orgnl %u\n", 5));

    printf("%d\n", ft_printf("mine %%\n"));
    printf("%d\n", printf("orgnl %%\n"));

    printf("%d\n", ft_printf("mine %%\n", "Narjes"));
    printf("%d\n", printf("orgnl %%\n"));

    printf("%d\n", ft_printf("mine %x\n", 14259));
    printf("%d\n", printf("orgnl %x\n", 14259));

    printf("%d\n", ft_printf("mine %X\n", 14259));
    printf("%d\n", printf("orgnl %X\n", 14259));

    printf("%d\n", ft_printf("mine %p\n", &ptr));
    printf("%d\n", printf("orgnl %p\n", &ptr));

    printf("%d\n", ft_printf("mine %x\n ali %d", 14259, 10));
    printf("%d\n", printf("orgnl %x\n ali %d", 14259, 10));

    printf("%d\n", ft_printf("mine %x%d%s%p%c",
        14259, 25, "joud", &x, 'k'));
    printf("%d\n", printf("orgnl %x%d%s%p%c",
        14259, 25, "joud", &x, 'k'));

    return (0);
}
*/