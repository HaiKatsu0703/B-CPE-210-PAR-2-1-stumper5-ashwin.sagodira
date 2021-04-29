##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## duo stumper 5
##

SRC     =	src/main.c	\
		src/my_lib.c	\
		src/game.c	\
		src/player.c	\
		src/print_map.c	\
		src/win_condition.c	\
		src/error_in_game.c

SRC_TEST	=	unit_tests/test_lib.c \
			src/my_lib.c	\

RM	=	rm -f

OBJ	=	$(SRC:.c=.o)

CFLAGS	+=	-I./include/ -L./
LDFLAGS	=	--coverage -lcriterion


NAME	=	tictactoe	\

TEST_NAME	=	unitest

all:	$(NAME)

$(NAME):	$(OBJ)
		gcc -o $(NAME) $(CFLAGS) $(SRC)

.PHONY: clean fclean re

clean:
	$(RM) $(OBJ)
	$(RM) *.gcno
	$(RM) *.gcda

fclean: clean
	$(RM) $(OBJ)
	$(RM) $(NAME)
	$(RM) $(TEST_NAME)
	$(RM) *.gcno
	$(RM) *.gcda

unitest	:
		gcc -o $(TEST_NAME) $(SRC_TEST) $(LDFLAGS) $(CFLAGS)

tests_run: fclean unitest
		./unitest
	gcovr --exclude tests/ --branches
	gcovr --exclude tests/

re:     fclean all
