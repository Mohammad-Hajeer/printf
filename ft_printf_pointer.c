/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_pointer.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohajeer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:36:09 by mohajeer          #+#    #+#             */
/*   Updated: 2026/12/12 11:36:15 by mohajeer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_pointer(va_list *args)
{
	unsigned long	pnum;
	int				count;

	pnum = (unsigned long)va_arg(*args, void *);
	if (pnum == 0)
		return (write(1, "(nil)", 5));
	write(1, "0x", 2);
	ft_puthex_fd(pnum, 1, 0);
	count = 2;
	while (pnum != 0)
	{
		pnum = pnum / 16;
		count++;
	}
	return (count);
}
