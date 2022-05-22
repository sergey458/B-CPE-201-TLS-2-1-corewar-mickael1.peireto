##
## EPITECH PROJECT, 2021
## Makefile
## File description:
## Makefile
##

LIB	=	libmy.a

SRC	=	file_to_str.c		\
		create_file.c 		\
		char_to_ascii.c 	\
		my_strcmp.c 		\
		my_strlen.c 		\
		mnemonic.c 			\
		my_atoi.c 			\
		my_revstr.c 		\
		char_to_ascii2.c 	\
		char_to_ascii3.c 	\
		my_isnum.c 			\
		direct100.c 		\
		transform.c  		\
		parameter_type.c  	\

PROG 	=	assembler.c

MAIN	=	asm

OBJ	=	$(SRC:.c=.o)

$(MAIN): $(LIB)
	gcc -o $(MAIN) $(PROG) -L./ -lmy -g3

$(LIB): $(OBJ)
	ar rc ./$(LIB) $(OBJ)

all:	$(MAIN)

clean:
	rm -f *~
	rm -f *#

fclean: clean
	rm -f $(OBJ)
	rm -f ./$(LIB)

re: fclean all
