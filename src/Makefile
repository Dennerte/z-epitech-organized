##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## .
##

SRC =	main.c \
		./functions/functions_add.c \
		./functions/functions_del.c \
		./functions/functions_disp.c \
		./functions/functions_sort.c \

OBJ = $(SRC:.c=.o)

NAME = organized

all:	$(NAME)

$(NAME):
	clang -o $(NAME) $(SRC) -I../include/ -L../lib/my -lmy -lshell
	mv $(NAME) ../

debug:
	epiclang -o $(NAME) $(SRC) -I../include/ -L../lib/my -lmy -lshell -g3
	mv $(NAME) ../

fclean:
	find -name '*~' -delete -o -name '#*#' -delete
	cd ../ && rm -f $(NAME)

clean:
	find -name '*~' -delete -o -name '#*#' -delete

re: fclean all
