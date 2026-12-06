NAME		= polymorphism

CXX		= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98

SRCS_DIR	= srcs
INCS_DIR	= include
OBJS_DIR	= objs

SRCS		= main.cpp \
		  Animal.cpp \
		  Dog.cpp \
		  Cat.cpp \
		  WrongAnimal.cpp \
		  WrongCat.cpp

INCS		= -I $(INCS_DIR)

HEADERS		= $(INCS_DIR)/Animal.hpp \
		  $(INCS_DIR)/Dog.hpp \
		  $(INCS_DIR)/Cat.hpp \
		  $(INCS_DIR)/WrongAnimal.hpp \
		  $(INCS_DIR)/WrongCat.hpp

OBJS		= $(addprefix $(OBJS_DIR)/, $(SRCS:.cpp=.o))

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

$(OBJS_DIR)/%.o: $(SRCS_DIR)/%.cpp $(HEADERS)
	@mkdir -p $(OBJS_DIR)
	$(CXX) $(CXXFLAGS) $(INCS) -c $< -o $@

clean:
	rm -rf $(OBJS_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
