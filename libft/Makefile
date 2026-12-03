# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pschmunk <pschmunk@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/05/26 17:15:13 by pschmunk          #+#    #+#              #
#    Updated: 2026/12/03 14:44:21 by pschmunk         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = ./ft_atoi.c \
		./ft_isalpha.c \
		./ft_isalnum.c \
		./ft_isascii.c \
		./ft_isdigit.c \
		./ft_isprint.c \
		./ft_memset.c \
		./ft_bzero.c \
		./ft_memcpy.c \
		./ft_strlen.c \
		./ft_strlcat.c \
		./ft_strlcpy.c \
		./ft_strncmp.c \
		./ft_putchar_fd.c \
		./ft_toupper.c \
		./ft_tolower.c \
		./ft_substr.c \
		./ft_strrchr.c \
		./ft_strnstr.c \
		./ft_strdup.c \
		./ft_strchr.c \
		./ft_putnbr_fd.c \
		./ft_putendl_fd.c \
		./ft_putstr_fd.c \
		./ft_memmove.c \
		./ft_memcmp.c \
		./ft_memchr.c \
		./ft_calloc.c \
		./ft_strjoin.c \
		./ft_strtrim.c \
		./ft_itoa.c \
		./ft_striteri.c \
		./ft_strmapi.c \
		./ft_split.c \
		./ft_print_chr.c \
		./ft_print_hex_lower.c \
		./ft_print_hex_upper.c \
		./ft_print_int.c \
		./ft_print_nbr.c \
		./ft_print_ptr.c \
		./ft_print_str.c \
		./ft_print_u_int.c \
		./ft_printf.c

BONUS_SRC = ./ft_lstnew.c \
		./ft_lstadd_front.c \
		./ft_lstsize.c \
		./ft_lstlast.c \
		./ft_lstadd_back.c \
		./ft_lstdelone.c \
		./ft_lstclear.c \
		./ft_lstiter.c \
		./ft_lstmap.c

OBJS = $(SRC:.c=.o)
BONUS_OBJS = $(BONUS_SRC:.c=.o)

HDRS = libft.h

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c $(HDRS)
	$(CC) $(CFLAGS) -I. -c $< -o $@

bonus: $(OBJS) $(BONUS_OBJS)
	ar rcs $(NAME) $(OBJS) $(BONUS_OBJS)

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus