##
## EPITECH PROJECT, 2021
## Corewar
## File description:
## Makefile for the corewar
##

rm = rm -rf

TARGET = asm

CFLAGS = -Iinclude

LDFLAGS = -L./ -lmy

SRC	=	sources/file_to_str.c		\
		sources/assembler.c			\
		sources/create_file.c 		\
		sources/char_to_ascii.c 	\
		sources/my_strcmp.c			\
		sources/my_strlen.c			\
		sources/mnemonic.c 			\
		sources/my_atoi.c 			\
		sources/my_revstr.c 		\
		sources/char_to_ascii2.c 	\
		sources/char_to_ascii3.c 	\
		sources/my_isnum.c 			\
		sources/direct100.c 		\
		sources/transform.c  		\
		sources/parameter_type.c  	\
		sources/error_handle.c  	\

OBJ = $(SRC:.c=.o)

LIB_MAKE_PATH = lib/my/

LIB = libmy.a

all: $(LIB) $(TARGET)

%.o: %.c
	@$(CC) $(CFLAGS) -c -o $@ $^\
	&& printf "[\033[1;35mcompiled\033[0m] % 29s\n" $< | tr ' ' '.'\
	|| printf "[\033[1;31merror\033[0m] % 29s\n" $< | tr ' ' '.'

$(LIB):
	@$(MAKE) -C $(LIB_MAKE_PATH)

$(TARGET): $(OBJ)
	@$(CC) -o $@ $^ $(LDFLAGS)
	@echo -e "\e[1;36mFinished compiling $@\e[0m"

.PHONY: all fclean clean re

debug: CFLAGS += -g3
debug: clean all

clean:
	@$(rm) $(OBJ)
	@echo "Removed .o files"
	@$(MAKE) -C $(LIB_MAKE_PATH) clean

fclean: clean
	@$(rm) $(TARGET)
	@echo "Removed binary file"
	@$(MAKE) -C $(LIB_MAKE_PATH) fclean

re: fclean all
