##
## EPITECH PROJECT, 2023
## MAKEFILE
## File description:
## MAKEFILE
##

SRC	= 	main.cpp				\
		Factory.cpp				\
		Operands/Int8.cpp		\
		Operands/Int16.cpp		\
		Operands/Int32.cpp		\
		Operands/Float.cpp 		\
		Operands/Double.cpp		\

OBJ = $(subst .cpp,.o,$(SRC))

MAIN = abstractVM

$(MAIN): $(OBJ)
	g++ -o $(MAIN) $(OBJ)

all: $(MAIN)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(MAIN)

re: fclean all