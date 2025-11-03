/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mkirate <mkirate@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 18:48:05 by mkirate           #+#    #+#             */
/*   Updated: 2025/10/31 08:37:09 by mkirate          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "header.h"

void	ft_putunbr(unsigned int nbr, int *count)
{
	if (nbr <= 9)
		(*count) += ft_putchar(nbr + '0');
	else
	{
		ft_putunbr(nbr / 10, count);
		ft_putunbr(nbr % 10, count);
	}
}
