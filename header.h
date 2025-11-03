/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   header.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkirate <mkirate@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 10:14:05 by mkirate           #+#    #+#             */
/*   Updated: 2025/11/01 08:25:09 by mkirate          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HEADER_H
# define HEADER_H

# include <stdlib.h>
# include <stdarg.h>
# include <unistd.h>

int		ft_strlen(char *str);
int		ft_hexlen(unsigned long nbr);
void	ft_puthex(unsigned int c, int is_up, int *count);
int		ft_printf(const char *arg, ...);
void	ft_putaddrs(void *a, int *count);
int		ft_putchar(char c);
void	ft_putnbr(int nbr, int *count);
void	ft_putstr(char *str, int *count);
void	ft_putflags(va_list list, char c, int *count);
void	ft_putunbr(unsigned int nbr, int *count);
int		ft_is_flag(char c);

#endif
