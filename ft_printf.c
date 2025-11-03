/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkirate <mkirate@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 19:14:17 by mkirate           #+#    #+#             */
/*   Updated: 2025/10/31 19:22:15 by mkirate          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

int	ft_printf(const char *arg, ...)
{
	va_list	list;
	int		count;
	int		i;

	i = 0;
	count = 0;
	if (arg == NULL)
		return (-1);
	va_start(list, arg);
	while (arg[i])
	{
		if (arg[i] == '%' && arg[i + 1])
		{
			if (ft_is_flag(arg[i + 1]))
				ft_putflags(list, arg[++i], &count);
			else
				count += ft_putchar('%');
		}
		else if (arg[i] == '%' && arg[i + 1] == '\0')
			return (-1);
		else
			count += ft_putchar(arg[i]);
		i++;
	}
	return (va_end(list), count);
}
