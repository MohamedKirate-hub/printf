/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkirate <mkirate@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 10:18:20 by mkirate           #+#    #+#             */
/*   Updated: 2025/10/31 16:00:08 by mkirate          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	ft_puthex(unsigned int c, int is_up, int *count)
{
	char	*hex_base;
	char	c_1;

	if (is_up == 1)
		hex_base = "0123456789ABCDEF";
	else
		hex_base = "0123456789abcdef";
	if (c >= 16)
		ft_puthex(c / 16, is_up, count);
	c_1 = hex_base[c % 16];
	(*count) += ft_putchar(c_1);
}
