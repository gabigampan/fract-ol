# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fragamez <fragamez@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/04/07 18:26:14 by fragamez          #+#    #+#              #
#    Updated: 2025/10/30 17:39:29 by fragamez         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = fractol
CC = cc
CFLAGS = -Wall -Wextra -Werror -g
SRC =	main.c \
		mandelbrot.c \
		mandelbrot_utils.c \
		julia.c \
		buttons.c \
		mouse.c \
		zoom.c \
		utils.c \
		keys.c

HEADERS = .
LIBFT = libft/libft.a
MINILIBX = minilibx-linux/libmlx.a
OBJ=$(SRC:.c=.o)
GREEN = \033[1;32m]

all : $(NAME)


$(NAME) : $(LIBFT) $(MINILIBX) $(OBJ)
			$(CC) $(CFLAGS) $(OBJ) -o $(NAME) -I $(HEADERS) $(LIBFT) minilibx-linux/libmlx.a -lXext -lX11 -lm -lz
			@echo "$(GREEN)Project compiled 😎"

$(OBJ): $(LIBFT) $(SRC)
			$(CC) $(CFLAGS) -c $(SRC)
$(LIBFT):
				make -C ./libft/
$(MINILIBX):
			make -C minilibx-linux

.PHONY : clean fclean re

clean :
			-rm -f $(OBJ)
			@echo "$(GREEN)All object files are deleted ​💀​​"

fclean : clean
				make fclean -C libft
				-rm -f $(NAME)
				@echo "$(GREEN)Cleaned everything ​​🗑️​"

re : fclean
