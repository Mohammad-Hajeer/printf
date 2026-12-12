/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohajeer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:33:05 by mohajeer          #+#    #+#             */
/*   Updated: 2026/12/12 11:33:07 by mohajeer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(va_list *args, int uppercase)
{
	unsigned int	num;
	unsigned int	temp;
	int				count;

	num = va_arg(*args, unsigned int);
	ft_puthex_fd(num, 1, uppercase);
	temp = num;
	count = 0;
	if (temp == 0)
		count++;
	while (temp != 0)
	{
		temp /= 16;
		count++;
	}
	return (count);
}
