/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putflags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkirate <mkirate@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 08:34:54 by mkirate           #+#    #+#             */
/*   Updated: 2025/10/31 08:32:19 by mkirate          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	ft_putflags(va_list list, char c, int *count)
{
	if (c == 'c')
		(*count) += ft_putchar((char)va_arg(list, unsigned int));
	else if (c == 's')
		ft_putstr(va_arg(list, char *), count);
	else if (c == 'i' || c == 'd')
		ft_putnbr(va_arg(list, int), count);
	else if (c == 'u')
		ft_putunbr(va_arg(list, unsigned int), count);
	else if (c == 'X')
		ft_puthex(va_arg(list, unsigned int), 1, count);
	else if (c == 'x')
		ft_puthex(va_arg(list, unsigned int), 0, count);
	else if (c == 'p')
		ft_putaddrs(va_arg(list, void *), count);
	else
		(*count) += ft_putchar(c);
}
