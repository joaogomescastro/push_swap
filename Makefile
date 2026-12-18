# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: joaocast <joaocast@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/30 12:06:32 by joaocast          #+#    #+#              #
#    Updated: 2026/12/18 15:40:58 by joaocast         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME	= push_swap

CC		= cc
CFLAGS	= -Wall -Wextra -Werror
RM		= rm -f

SRCS	= push_swap.c \
		  parse_args.c \
		  split.c \
		  push_swap_utils.c \
		  check_doubles.c \
		  disorder.c \
		  simple.c \
		  push_functions.c \
		  rotate_functions.c \
		  rank.c \
		  medium.c \
		  complex.c \
		  adaptive.c \
		  flags.c \
		  bench.c

OBJS	= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re