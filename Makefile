NAME = push_swap

CC = cc

RM = rm -f

CFLAGS = -Wall -Werror -Wextra

SRC = main.c parsing.c operations.c sorting/simple_sort.c sorting/medium_sort.c sorting/complex_sort.c sorting.c supp/helpers.c disorder.c list.c push_swap.c supp/ft_itoa.c \
		ft_printf/ft_printf.c ft_printf/ft_printf_supp.c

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
