NAME    = remove_value
SRC     = list.c main.c
OBJ     = $(SRC:.c=.o)
CC      = gcc
CFLAGS  = -std=c99 -Wall -Wextra -pedantic -g

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) -o $(NAME) $(OBJ)

%.o: %.c list.h helpers.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

test: $(NAME)
	./test.sh

.PHONY: all clean fclean re test
