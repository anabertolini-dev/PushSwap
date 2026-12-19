NAME = push_swap.a

CC = cc

CFLAGS = -Wall -Werror -Wextra

SRCS = build_list.c \
       ft_split.c \
       list_utils.c \
       parse_check.c \
       parse_flags.c \
       parse_number.c \
       parse_tokens.c \
       str_utils.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
