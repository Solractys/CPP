NAME = "Bureaucrat"

CPP = c++
CPP_FLAGS = -std=c++98 -Wall -Wextra -Werror

SRC = main.cpp \
			Bureaucrat.cpp \

OBJ = $(SRC:.cpp=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CPP) $(CPP_FLAGS) $(OBJ) -o $(NAME)

%.o : %.cpp Bureaucrat.cpp
	$(CPP) $(CPP_FLAGS) -c $< -o $@

clean:
	rm -rf $(OBJ)

fclean: clean
	rm $(NAME)

re: fclean all

.PHONY: all clean fclean re
