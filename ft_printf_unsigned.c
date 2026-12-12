/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohajeer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:57:41 by mohajeer          #+#    #+#             */
/*   Updated: 2026/12/12 11:57:43 by mohajeer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_unsigned(va_list *args)
{
	unsigned int	unum;
	unsigned int	temp;
	int				count;

	unum = va_arg(*args, unsigned int);
	ft_putunbr(unum);
	temp = unum;
	count = 0;
	if (temp == 0)
		count++;
	while (temp != 0)
	{
		temp /= 10;
		count++;
	}
	return (count);
}
