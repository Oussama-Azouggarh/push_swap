CC = cc
CFLAGS = -Wall -Werror -Wextra

SRC = main.c operations/push.c operations/rotate.c operations/reverse_rotate.c operations/swap.c \
	utils/free_stack.c utils/lst_add_back.c utils/lst_add_front.c utils/lst_new.c utils/lst_remove_front.c utils/print_list.c\
	parsing/split_args.c parsing/parse_args.c parsing/check_syntax.c parsing/check_overflow.c parsing/check_duplicate.c

all:
	$(CC) $(SRC)