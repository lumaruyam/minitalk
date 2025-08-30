# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: lulmaruy <lulmaruy@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/19 18:25:11 by lulmaruy          #+#    #+#              #
#    Updated: 2025/02/21 18:20:44 by lulmaruy         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = ft_printf.a

CC = cc
FLAG = -Wall -Wextra -Werror

HEAD = ft_print.h

SRC = ft_printf.c ft_print_char.c ft_print_str.c ft_print_nbr.c ft_print_hex.c \
	ft_print_ptr.c

OBJ = $(SRC:.c=.o)

all : $(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)

%.o: %.c $(HEAD)
	@$(CC) $(FLAG) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all fclean clean re
