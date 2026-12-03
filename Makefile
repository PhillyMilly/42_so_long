# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/12/21 16:43:19 by pschmunk          #+#    #+#              #
#    Updated: 2024/03/26 18:52:13 by pschmunk         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME		=	so_long
NAME_MAC	=	so_long_mac

MLX_LIN		=	./mlx/libmlx.a
MLX_MAC		=	./mlx/libmlx_Darwin.a

LIBFT		=	./libft/libft.a

SRCS		=	./sources/so_long.c 			\
				./sources/get_next_line.c 		\
				./sources/get_next_line_utils.c \
				./sources/input_handling.c 		\
				./sources/map_validation.c		\
				./sources/path_validation.c		\
				./sources/rendering.c			\
				./sources/utils.c				\
				./libft/libft.a

CFLAGS		=	-Wall -Wextra -Werror

MLX_FLAGS	=	-I /opt/X11/include \
				-I ./mlx/ \
				-L /opt/X11/lib \
				-l Xext -l X11 \
				-framework OpenGL -framework AppKit

.PHONY: all
all:	$(NAME) $(MLX_LIN) $(LIBFT)

$(NAME): $(MLX_LIN) $(LIBFT)
	cc -g $(CFLAGS) $(MLX_FLAGS) $(SRCS) $(MLX_LIN) -o $(NAME)

$(NAME_MAC): $(MLX_LIN)
	cc $(CFLAGS) $(MLX_FLAGS) $(SRCS) $(MLX_LIN) -o $(NAME_MAC)

$(MLX_LIN):
	$(MAKE) -C ./mlx >/dev/null 2>&1

$(LIBFT):
	$(MAKE) -C ./libft >/dev/null 2>&1

.PHONY: clean_mlx
clean_mlx:
	rm -f $(MLX_LIN)
	rm -f $(MLX_MAC)
	find ./ -name "*.o" -exec rm -f {} \;
	rm -df ./mlx/obj

.PHONY: fclean
fclean: clean_mlx
	rm -f $(NAME)
	rm -f $(NAME_MAC)

.PHONY: sclean
sclean:
	rm -f $(NAME)
	rm -f $(NAME_MAC)

.PHONY: clean_libft
clean_libft:
	make fclean -C ./libft

.PHONY: re
re: sclean all

.PHONY: DS
DS:
	find . -name "*.DS_Store" -delete