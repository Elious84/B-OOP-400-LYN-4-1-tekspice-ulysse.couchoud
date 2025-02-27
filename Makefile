##
## EPITECH PROJECT, 2025
## B-PDG-300-LYN-3-1-PDGD06-eloi.tisserand
## File description:
## Makefile
##

SRC = ./Main.cpp\
	./src/SpecialComponents/FalseComponent.cpp \
	./src/SpecialComponents/TrueComponent.cpp \
	./src/SpecialComponents/ClockComponent.cpp \
	./src/SpecialComponents/InputComponent.cpp \
	./src/SpecialComponents/OutputComponent.cpp \
	./src/ElementaryComponents/AndComponent.cpp \
	./src/ElementaryComponents/NotComponent.cpp \
	./src/ElementaryComponents/OrComponent.cpp \
	./src/ElementaryComponents/XorComponent.cpp \
	./src/ElementaryComponents/LoggerComponent.cpp \
	./src/GatesComponents/Component4081.cpp \
	./src/GatesComponents/Component4071.cpp \
	./src/GatesComponents/Component4001.cpp \
	./src/GatesComponents/Component4030.cpp \
	./src/GatesComponents/Component4011.cpp \
	./src/GatesComponents/Component4069.cpp \
	./src/AdvancedComponents/Component4008.cpp \
	./src/AdvancedComponents/Component4013.cpp \
	./src/AdvancedComponents/Component4514.cpp \
	./src/AdvancedComponents/Component4040.cpp \
	./src/AdvancedComponents/Component4017.cpp \
	./src/AdvancedComponents/Component4512.cpp \
	./src/AdvancedComponents/Component4801.cpp \
	./src/Parsing.cpp \
	./src/AComponent.cpp\
	./src/Circuit.cpp\

OBJ = $(SRC:.cpp=.o)

NAME = nanotekspice

FLAGS = -std=c++20 -Wall -Wextra -Werror -g3

all: $(NAME)

$(NAME): $(OBJ)
	g++ $(FLAGS) -o $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all