NAME	= customLib.a

SRCS	= srcs/custom_putchar.c \
		  srcs/custom_swap.c \
		  srcs/custom_putstr.c \
		  srcs/custom_strlen.c \
		  srcs/custom_strcmp.c

OBJS	= $(SRCS:.c=.o)

CC		= gcc
CFLAGS	= -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c includes/custom.h
	$(CC) $(CFLAGS) -I includes -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
