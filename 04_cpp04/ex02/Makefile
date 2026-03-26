NAME		= abstract_animal

CXX		= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98

SRCS_DIR	= srcs
INCS_DIR	= include

SRCS		= main.cpp \
		  AAnimal.cpp \
		  Dog.cpp \
		  Cat.cpp \
		  WrongAnimal.cpp \
		  WrongCat.cpp \
		  Brain.cpp

OBJS		= $(addprefix $(SRCS_DIR)/, $(SRCS:.cpp=.o))

INCS		= -I $(INCS_DIR)

all: $(NAME)

$(NAME): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(NAME)

$(SRCS_DIR)/%.o: $(SRCS_DIR)/%.cpp
	$(CXX) $(CXXFLAGS) $(INCS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
