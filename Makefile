SRC = srcs/main.c srcs/converter.c srcs/converter_utils.c srcs/ft_utils.c \
      srcs/parse_file.c srcs/parse_file_utils.c srcs/parse_dict.c srcs/parse_dict_utils.c

OBJ = ${SRC:.c=.o}

NAME = rush-02

CC = gcc
CFLAGS = -Wall -Wextra -Werror -I includes

all: ${NAME}

${NAME}: ${OBJ}
	$(CC) $(CFLAGS) -o $@ ${OBJ}

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f ${OBJ}

fclean: clean
	rm -f ${NAME}

.PHONY: all clean fclean
