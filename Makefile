##
## EPITECH PROJECT, 2021
## Makefile that call both makefile
## File description:
## Makefile
##

PATH_G = corewar/

PATH_S = asm/

all:
	@$(MAKE) -C $(PATH_G)
	@$(MAKE) -C $(PATH_S)

clean:
	@$(MAKE) -C $(PATH_G) clean
	@$(MAKE) -C $(PATH_S) clean

fclean: clean
	@$(MAKE) -C $(PATH_G) fclean
	@$(MAKE) -C $(PATH_S) fclean

re: fclean all
