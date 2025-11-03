/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkirate <mkirate@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 15:20:36 by mkirate           #+#    #+#             */
/*   Updated: 2025/10/31 08:36:38 by mkirate          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	ft_putnbr(int nbr, int *count)
{
	if (nbr == -2147483648)
		ft_putstr("-2147483648", count);
	else if (nbr < 0)
	{
		(*count) += ft_putchar('-');
		nbr = -nbr;
		ft_putnbr(nbr, count);
	}
	else if (nbr >= 0 && nbr <= 9)
		(*count) += ft_putchar(nbr + '0');
	else
	{
		ft_putnbr(nbr / 10, count);
		ft_putnbr(nbr % 10, count);
	}
}
