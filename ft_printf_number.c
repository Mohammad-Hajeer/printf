/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_number.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohajeer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:33:55 by mohajeer          #+#    #+#             */
/*   Updated: 2026/12/12 11:34:01 by mohajeer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_number(va_list *args)
{
	long	num;
	long	temp;
	int		count;

	num = va_arg(*args, int);
	ft_putnbr(num);
	temp = num;
	count = 0;
	if (temp < 0)
	{
		count++;
		temp = -temp;
	}
	if (temp == 0)
		count++;
	while (temp != 0)
	{
		temp = temp / 10;
		count++;
	}
	return (count);
}
