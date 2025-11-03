/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putaddrs.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkirate <mkirate@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 11:19:22 by mkirate           #+#    #+#             */
/*   Updated: 2025/11/01 08:40:43 by mkirate          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

static void	ft_revstr(char *str)
{
	char	temp;
	int		i;
	int		end;
	int		len;

	i = 0;
	len = ft_strlen(str);
	end = len - 1;
	while (i < len / 2)
	{
		temp = str[i];
		str[i] = str[end];
		str[end] = temp;
		i++;
		end--;
	}
}

static char	*ft_itohex(unsigned long nbr)
{
	char	*str;
	int		i;
	char	*hex_base;

	hex_base = "0123456789abcdef";
	str = malloc(sizeof(char) * 18);
	if (!str)
		return (NULL);
	i = 0;
	if (nbr == 0)
		str[i++] = '0';
	while (nbr > 0)
	{
		str[i++] = hex_base[nbr % 16];
		nbr /= 16;
	}
	str[i] = '\0';
	ft_revstr(str);
	return (str);
}

void	ft_putaddrs(void *a, int *count)
{
	unsigned long	add;
	char			*res;
	int				i;

	i = 0;
	if (!a)
	{
		ft_putstr("(nil)", count);
		return ;
	}
	add = (unsigned long)a;
	(*count) += ft_hexlen(add);
	ft_putstr("0x", count);
	res = ft_itohex(add);
	while (res[i])
	{
		ft_putchar(res[i]);
		i++;
	}
	free(res);
}
