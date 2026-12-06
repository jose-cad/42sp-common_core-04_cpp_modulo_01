NAME		= interface

CXX		= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98 -I./include

SRC_DIR		= srcs
OBJ_DIR		= obj
INC_DIR		= include

SRCS		=  $(SRC_DIR)/AMateria.cpp \
		  $(SRC_DIR)/Character.cpp \
		  $(SRC_DIR)/Cure.cpp \
		  $(SRC_DIR)/Ice.cpp \
		  $(SRC_DIR)/ICharacter.cpp \
		  $(SRC_DIR)/IMateriaSource.cpp \
		  $(SRC_DIR)/main.cpp \
		  $(SRC_DIR)/MateriaSource.cpp

OBJS		= $(SRCS:$(SRC_DIR)/%.cpp=$(OBJ_DIR)/%.o)

HEADERS		= $(INC_DIR)/AMateria.hpp \
		  $(INC_DIR)/Character.hpp \
		  $(INC_DIR)/Cure.hpp \
		  $(INC_DIR)/Ice.hpp \
		  $(INC_DIR)/ICharacter.hpp \
		  $(INC_DIR)/IMateriaSource.hpp \
		  $(INC_DIR)/MateriaSource.hpp

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(NAME) $(OBJS)

$(OBJ_DIR)/%.o: $(SRC_DIR)/%.cpp $(HEADERS) | $(OBJ_DIR)
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(OBJ_DIR):
	mkdir -p $(OBJ_DIR)

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
