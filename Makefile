# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pschmunk <pschmunk@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/12/21 16:43:19 by pschmunk          #+#    #+#              #
#    Updated: 2026/12/03 15:11:14 by pschmunk         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	so_long

MLX_LIN		=	./mlx/libmlx_Linux.a
LIBFT		=	./libft/libft.a

SRCS		=	./sources/so_long.c \
				./sources/get_next_line.c \
				./sources/get_next_line_utils.c \
				./sources/input_handling.c \
				./sources/map_validation.c \
				./sources/path_validation.c \
				./sources/rendering.c \
				./sources/utils.c

OBJS		=	$(SRCS:.c=.o)

CC			=	cc
CFLAGS		=	-Wall -Wextra -Werror -g
MLX_FLAGS	=	-I./mlx -L./mlx -lmlx_Linux -lXext -lX11 -lm -lz

.PHONY: all clean fclean re

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT) $(MLX_LIN)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) $(MLX_LIN) $(MLX_FLAGS) -o $(NAME)

$(LIBFT):
	$(MAKE) -C ./libft

$(MLX_LIN):
	$(MAKE) -C ./mlx

clean:
	rm -f $(OBJS)
	$(MAKE) clean -C ./mlx

fclean: clean
	rm -f $(NAME)
	$(MAKE) fclean -C ./libft
	$(MAKE) clean -C ./mlx

re: fclean all