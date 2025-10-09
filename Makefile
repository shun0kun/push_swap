CC = cc
CFLAGS = -Wall -Wextra -Werror -Ilibft
LDFLAGS = -Llibft -lft
NAME = push_swap
SRCS = srcs/main.c \
		srcs/parse_argv_into_ints.c \
		srcs/compress_values.c \
		srcs/sort.c \
		srcs/operations.c
OBJS = $(SRCS:.c=.o)
LIBFT = libft/libft.a

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LDFLAGS) -o $(NAME)

srcs/%.o: srcs/.c
	$(CC) $(CFLAGS) $< -o $@

$(LIBFT):
	$(MAKE) -C libft

clean:
	rm -f $(OBJS)
	$(MAKE) -C libft clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C libft fclean

re: fclean re

.PHONY: all clean fclean re

#python3 push_swap_tester.py -c (test num) -l (nums len)