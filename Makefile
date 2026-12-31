# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nbiallac <nbiallac@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/27 17:08:58 by oazougga          #+#    #+#              #
#    Updated: 2026/12/31 18:29:37 by nbiallac         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap.a
CC = cc
CFLAGS = -Wall -Werror -Wextra

SRC = main.c \
	operations/push.c \
	operations/rotate.c \
	operations/reverse_rotate.c \
	operations/swap.c \
	utils/free_stack.c \
	utils/ft_strlen.c \
	utils/ft_strncmp.c \
	utils/get_min_value.c \
	utils/lst_add_back.c \
	utils/lst_add_front.c \
	utils/lst_new.c \
	utils/lst_remove_front.c \
	utils/print_list.c \
	utils/new_stack.c \
	Analysis/desorder.c \
	Analysis/is_sorted.c \
	parsing/split_args.c \
	parsing/parse_args.c \
	parsing/check_flags.c \
	parsing/check_syntax.c \
	parsing/check_overflow.c \
	parsing/check_duplicate.c \
	algorithms/simple.c


OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re