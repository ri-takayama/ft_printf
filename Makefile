NAME = libftprintf.a

LIBFTNAME = libft.a

LIBFTDIR = ./libft

SOURCES = src/ft_printf.c src/ft_putchr.c src/ft_putstr.c src/ft_putbase.c src/ft_putnbr.c

OBJECTS = $(SOURCES:.c=.o)
INCLUDE = -I./include

CC = cc
CFLAGS = -Wall -Wextra -Werror

INCLUDE_PATH = -I$(LIBFTDIR)

all: $(NAME)

$(LIBFTDIR)/$(LIBFTNAME):
	@make -C $(LIBFTDIR)

$(NAME): $(OBJECTS) $(LIBFTDIR)/$(LIBFTNAME)
	@ar -rcs $(NAME) $(OBJECTS)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDE) $(INCLUDE_PATH) -c $< -o $@

clean:
	@rm -f $(OBJECTS)
	@make fclean -C $(LIBFTDIR)

fclean: clean
	@rm -f $(NAME)
	
re: fclean all

.PHONY: clean fclean all re