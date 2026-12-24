CC = cc
CFLAGS = -Wall -Werror -Wextra

SRC = main.c operations/push.c operations/rotate.c operations/reverse_rotate.c operations/swap.c \
	utils/lst_add_back.c utils/lst_add_front.c utils/lst_new.c utils/lst_remove_front.c utils/print_list.c\
	parsing/split_args.c

all:
	$(CC) $(CFLAGS) $(SRC)