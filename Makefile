.PHONY: all clean fclean re

NAME = test_libft
LIBFT_DIR = ../libft
LIBFT = $(LIBFT_DIR)/libft.a

INCLUDES = -I$(LIBFT_DIR) -I.

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = main.c libft_tests.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(LIBFT): 
	make -C $(LIBFT_DIR)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

%.o: %.c libft_tests.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

valgrind: $(NAME)
	valgrind --leak-check=full \
         --show-leak-kinds=all \
         --track-origins=yes \
         --verbose \
	 --error-exitcode=1 ./$(NAME)

run: $(NAME)
	./$(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

