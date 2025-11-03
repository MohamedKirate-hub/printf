# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mkirate <mkirate@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/29 14:58:14 by mkirate           #+#    #+#              #
#    Updated: 2025/11/01 08:24:41 by mkirate          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar
ARFLAGS = -rcs
RM = rm -f
SRCS = ft_hexlen.c ft_putaddrs.c ft_puthex.c ft_putstr.c ft_putunbr.c ft_printf.c \
		ft_putchar.c ft_putnbr.c ft_putflags.c ft_strlen.c ft_is_flag.c
OBJS = ${SRCS:.c=.o}
HEADER = header.h
NAME = libftprintf.a

all: ${NAME}

${NAME}:${OBJS}
	${AR} ${ARFLAGS} $@ $^
	
%.o:%.c ${HEADER}
	${CC} ${CFLAGS} -c $< -o $@

clean:
	${RM} ${OBJS}
	
fclean: clean
	${RM} ${NAME}
	
re: fclean all

.PHONY: clean