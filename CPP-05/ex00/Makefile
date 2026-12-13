NAME = "Bureaucrat"

CPP = c++
CPP_FLAGS = -std=c++98 -Wall -Wextra -Werror
DEP_FLAGS = -MMD -MP

SRC = main.cpp \
			Bureaucrat.cpp \

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CPP) $(CPP_FLAGS) $(OBJ) -o $(NAME)

%.o : %.cpp Bureaucrat.cpp
	$(CPP) $(CPP_FLAGS) $(DEP_FLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ) *.d

fclean: clean
	rm $(NAME)

re: fclean all

.PHONY: all clean fclean re
