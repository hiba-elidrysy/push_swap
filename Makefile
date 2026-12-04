NAME = push_swap

CC = cc

RM = rm -f

CFLAGS = -Wall -Werror -Wextra

SRC = main.c parsing.c operations.c simple_sort.c medium_sort.c complex_sort.c sorting.c helpers.c disorder.c list.c push_swap.c ft_itoa.c \
		printfmine/ft_printf.c printfmine/ft_printf_supp.c

HEADER = push_swap.h

OBJ = $(SRC : .c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(SRC) -o $(NAME)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $^ -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY:
	all clean fclean re
