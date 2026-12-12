# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mohajeer <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/12 11:48:36 by mohajeer          #+#    #+#              #
#    Updated: 2026/12/12 11:48:39 by mohajeer         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = ft_printf.c \
       ft_printf_char.c \
       ft_printf_string.c \
       ft_printf_pointer.c \
       ft_printf_number.c \
       ft_printf_unsigned.c \
       ft_printf_hex.c \
       ft_printf_utils.c

OBJS = $(SRCS:.c=.o)
AR = ar
ARF = rcs

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $(ARF) $(NAME) $(OBJS)

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
