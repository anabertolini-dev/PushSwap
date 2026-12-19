NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = build_list.c \
	ft_split.c \
	list_utils.c \
	parse_check.c \
	parse_flags.c \
	parse_number.c \
	parse_tokens.c \
	str_utils.c \
	adaptive_sort.c \
	bench_utils.c \
	bench.c \
	complex_sort.c \
	main_utils.c \
	main.c \
	medium_sort.c \
	operations_p.c \
	operations_r.c \
	operations_rr.c \
	operations_s.c \
	simple_sort.c \
	sort_utils.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
