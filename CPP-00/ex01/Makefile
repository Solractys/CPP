# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: csilva-s <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/07/19 19:31:38 by csilva-s          #+#    #+#              #
#    Updated: 2026/07/19 19:31:42 by csilva-s         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= phonebook
CPP 	= c++ -std=c++98 -Wall -Wextra -Werror
SRC		= Contact.cpp \
			 PhoneBook.cpp \
			 main.cpp

all: $(NAME)

$(NAME): $(OBJ)
	$(CPP) $(SRC) -o $(NAME);

clean:
	rm -rf $(NAME)

fclean: clean

re: fclean all

.PHONY: all clean fclean re
