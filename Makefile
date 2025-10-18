# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: evafletefolgueira <evafletefolgueira@st    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/18 14:00:00 by <tu_login>        #+#    #+#              #
#    Updated: 2025/10/18 14:58:17 by evafletefol      ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		= get_next_line.a

CC			= cc
CFLAGS		= -Wall -Werror -Wextra

SRC			= get_next_line.c get_next_line_utils.c
OBJ			= $(SRC:.c=.o)

HEADER		= get_next_line.h

all: $(NAME)

$(NAME): $(OBJ)
	@ar rcs $(NAME) $(OBJ)

%.o: %.c $(HEADER)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJ)

fclean: clean
	@rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
