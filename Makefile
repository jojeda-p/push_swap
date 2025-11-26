# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: jojeda-p <jojeda-p@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/14 10:33:52 by jojeda-p          #+#    #+#              #
#    Updated: 2025/10/23 15:56:31 by jojeda-p         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Project
NAME := push_swap

# Compiler
CC := cc
CFLAGS := -Wall -Wextra -Werror

# Libft
LIBFT_DIR := libft
LIBFT := $(LIBFT_DIR)/libft.a

# ft_printf (dentro de libft)
FT_PRINTF_DIR := $(LIBFT_DIR)/ft_printf
FT_PRINTF := $(FT_PRINTF_DIR)/libftprintf.a

INCS := -I$(LIBFT_DIR) -I$(LIBFT_DIR)/includes  \
-I$(LIBFT_DIR)/include -I$(FT_PRINTF_DIR) -I$(FT_PRINTF_DIR)/includes \
-I$(FT_PRINTF_DIR)/include

# Sources
SRCS := \
	push_swap.c swaps.c r_swaps.c rr_swaps.c stack.c stack_2.c \
	error.c stack_manag.c order.c solve_small.c solve_big.c \
	stack_utils.c stack_utils_2.c
OBJS := $(SRCS:.c=.o)

# Rules
all: $(LIBFT) $(FT_PRINTF) $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)
	$(MAKE) -C $(LIBFT_DIR) bonus

$(FT_PRINTF):
	$(MAKE) -C $(FT_PRINTF_DIR)

$(NAME): $(OBJS) $(LIBFT) $(FT_PRINTF)
	$(CC) $(CFLAGS) $(OBJS) -L$(FT_PRINTF_DIR) -lftprintf \
	 -L$(LIBFT_DIR) -lft -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCS) -c $< -o $@

clean:
	rm -f $(OBJS)
	@if [ -d "$(FT_PRINTF_DIR)" ]; then $(MAKE) -C $(FT_PRINTF_DIR) clean; fi
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	@if [ -d "$(FT_PRINTF_DIR)" ]; then $(MAKE) -C $(FT_PRINTF_DIR) fclean; fi
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
