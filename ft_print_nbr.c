/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_nbr.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: habadri <habadri@student.1337.ma>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/30 16:43:24 by habadri          #+#    #+#              */
/*   Updated: 2026/11/30 17:41:42 by habadri         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_nbr(int n)
{
	long	nb;
	int		count;
	int		r;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		if (ft_print_char('-') == -1)
			return (-1);
		nb = -nb;
		count++;
	}
	if (nb >= 10)
	{
		r = ft_print_nbr(nb / 10);
		if (r == -1)
			return (-1);
		count += r;
	}
	if (ft_print_char((nb % 10) + '0') == -1)
		return (-1);
	count++;
	return (count);
}
