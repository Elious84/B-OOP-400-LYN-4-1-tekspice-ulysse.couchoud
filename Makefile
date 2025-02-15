##
## EPITECH PROJECT, 2025
## B-PDG-300-LYN-3-1-PDGD06-eloi.tisserand
## File description:
## Makefile
##

SRC = ./Main.cpp\
	./SpecialComponents/FalseComponent.cpp \
	./SpecialComponents/TrueComponent.cpp \
	./SpecialComponents/ClockComponent.cpp \
	./SpecialComponents/InputComponent.cpp \
	./SpecialComponents/OutputComponent.cpp \
	./ElementaryComponents/AndComponent.cpp \
	./ElementaryComponents/NotComponent.cpp \
	./ElementaryComponents/OrComponent.cpp \
	./ElementaryComponents/XorComponent.cpp \
	./src/Parsing.cpp \
	./AComponent.cpp\
	./Circuit.cpp\

OBJ = $(SRC:.cpp=.o)

NAME = nanotekspice

FLAGS = -std=c++20 -Wall -Wextra -Werror -g3

all: $(NAME)
$(NAME):
	g++ $(FLAGS) -o $(NAME) $(SRC)

clean: $(shell rm -f $(OBJ))

fclean: clean
	rm -f $(NAME)

re: fclean all