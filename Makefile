CC = gcc
FLAGS = -Wall -Wextra -Werror
NAME = libftprintf.a
OBJS = $(SRCS:.c=.o)

SRCS = ft_putstr.c \
		ft_putnbr.c \
		ft_putnbr_unsigned.c \
		ft_putchar.c \
		ft_printf.c \
		ft_print_ptr.c \
		ft_hex_convert.c 

all: $(NAME)


$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re