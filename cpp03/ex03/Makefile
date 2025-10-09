# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jocorrea <jocorrea@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/02/04 12:09:06 by jocorrea          #+#    #+#              #
#    Updated: 2024/02/04 12:10:52 by jocorrea         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	DiamondTrap
CC			=	c++
CFLAGS		=	-Wall -Werror -Wextra -std=c++98
SRC_DIR		=	src/
OBJ_DIR		=	obj/
INC_DIR		=	include/
SRC_FILES	=	ClapTrap.cpp DiamondTrap.cpp FragTrap.cpp main.cpp ScavTrap.cpp
OBJ_FILES	=	$(SRC_FILES:.cpp=.o)
SRC			=	$(addprefix $(SRC_DIR), $(SRC_FILES))
OBJ			=	$(addprefix $(OBJ_DIR), $(OBJ_FILES))

all: $(NAME)

$(NAME): $(OBJ)
	@$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

$(OBJ_DIR)%.o:$(SRC_DIR)%.cpp
	@mkdir -p $(OBJ_DIR)
	@$(CC) $(CFLAGS) -I $(INC_DIR) -o $@ -c $<

clean:
	@rm -rf $(OBJ_DIR);

fclean: clean
	@rm -f $(NAME);

re: fclean all

.PHONY: all clean fclean re
