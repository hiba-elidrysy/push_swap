NAME = push_swap

CC = cc

RM = rm -f

CFLAGS = -Wall -Werror -Wextra

SRC = main.c parsing/parsing.c parsing/parsing_utils.c parsing/input.c parsing/flags.c convert.c bench.c \
		operations/operations_swap.c operations/operations_push.c operations/operations_rotate.c \
		operations/operations_reverse.c sorting/simple_sort.c sorting/medium_sort.c \
		sorting/complex_sort.c sorting/sort_utils.c sorting/chunk_utils.c \
		sorting/rank_utils.c sorting.c supp/helpers.c disorder.c list/list.c \
		list/list_utils.c push_swap.c supp/ft_itoa.c ft_printf/ft_printf.c \
		ft_printf/ft_printf_supp.c

HEADER = push_swap.h

OBJ = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
