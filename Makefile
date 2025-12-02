# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mariramo <mariramo@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/28 18:59:33 by mariramo          #+#    #+#              #
#    Updated: 2025/11/28 19:00:36 by mariramo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME_SERVER	= server
NAME_CLIENT	= client

SRCS_SERVER	= server.c
SRCS_CLIENT	= client.c

OBJS_SERVER	= $(SRCS_SERVER:.c=.o)
OBJS_CLIENT	= $(SRCS_CLIENT:.c=.o)

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

LIBFT_DIR	= libft
LIBFT_LIB	= $(LIBFT_DIR)/libft.a

PRINTF_DIR	= ft_printf
PRINTF_LIB	= $(PRINTF_DIR)/libftprintf.a

all: $(LIBFT_LIB) $(PRINTF_LIB) $(NAME_SERVER) $(NAME_CLIENT)

$(LIBFT_LIB):
	@make -sC $(LIBFT_DIR)

$(PRINTF_LIB):
	@make -sC $(PRINTF_DIR)

$(NAME_SERVER): $(OBJS_SERVER)
	$(CC) $(CFLAGS) $(OBJS_SERVER) $(LIBFT_LIB) $(PRINTF_LIB) -o $(NAME_SERVER)

$(NAME_CLIENT): $(OBJS_CLIENT)
	$(CC) $(CFLAGS) $(OBJS_CLIENT) $(LIBFT_LIB) $(PRINTF_LIB) -o $(NAME_CLIENT)

clean:
	@make clean -sC $(LIBFT_DIR)
	@make clean -sC $(PRINTF_DIR)
	rm -f $(OBJS_SERVER) $(OBJS_CLIENT)

fclean: clean
	@make fclean -sC $(LIBFT_DIR)
	@make fclean -sC $(PRINTF_DIR)
	rm -f $(NAME_SERVER) $(NAME_CLIENT)

re: fclean all

.PHONY: all clean fclean re