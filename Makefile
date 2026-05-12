# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/12 16:33:41 by pearredo          #+#    #+#              #
#    Updated: 2025/11/27 14:39:53 by pearredo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc

CFLAGS = -Wall -Wextra -Werror

RM = rm -f

SRCS = \
	ft_countputchar.c \
	ft_countputstr.c \
	ft_countputnbr.c \
	ft_countputnbr_us.c \
	ft_countputhex.c \
	ft_countputpointer.c \
	ft_classifier.c \
	ft_printf.c

OBJS = $(SRCS:%.c=%.o)

NAME = libftprintf.a


all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

test: re
	$(CC) $(CFLAGS) -c others/main.c
	$(CC) $(CFLAGS) main.o $(NAME) -o others/tester
	make fclean
	$(RM) main.o
	./others/tester
