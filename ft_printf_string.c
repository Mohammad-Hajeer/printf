/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_string.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohajeer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:38:49 by mohajeer          #+#    #+#             */
/*   Updated: 2026/12/12 11:38:52 by mohajeer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_string(va_list *args)
{
	char	*str;
	int		count;

	str = va_arg(*args, char *);
	if (str == NULL)
	{
		ft_putstr("(null)");
		return (6);
	}
	count = 0;
	ft_putstr(str);
	while (str[count] != '\0')
		count++;
	return (count);
}
