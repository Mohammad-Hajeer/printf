/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mohajeer <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 11:16:33 by mohajeer          #+#    #+#             */
/*   Updated: 2026/12/12 11:16:36 by mohajeer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

int		ft_printf(const char *text, ...);
void	ft_putchar(char c);
void	ft_putstr(char *str);
void	ft_putnbr(long n);
void	ft_putunbr(unsigned int n);
void	ft_puthex_fd(unsigned long n, int fd, int uppercase);
int		ft_print_char(va_list *args);
int		ft_print_string(va_list *args);
int		ft_print_pointer(va_list *args);
int		ft_print_number(va_list *args);
int		ft_print_unsigned(va_list *args);
int		ft_print_hex(va_list *args, int uppercase);
int		ft_handle_format(char c, va_list *args);
#endif
