##
## EPITECH PROJECT, 2026
## mysh
## File description:
## Makefile
##

SRC =   src/main.c  \
	src/loop.c \
	src/parser.c \
	src/exec.c \
	src/path.c \
	src/builtins/env.c \
	src/builtins/exit.c \

NAME    =   mysh

CFLAGS  +=  -Wall -Wextra
CPPFLAGS    :=  -Iinclude

RM  :=  rm -f

all:    $(NAME)

$(NAME):
	$(CC) -o $(NAME) $(SRC) $(CPPFLAGS) $(CFLAGS)

clean:
	$(RM) *.o
	$(RM) src/*.o
	$(RM) src/builtins/*.o

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
