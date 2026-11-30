/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_hex.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: habadri <habadri@student.1337.ma>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/30 17:42:27 by habadri          #+#    #+#              */
/*   Updated: 2026/11/30 18:13:53 by habadri         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned int n, char format)
{
	char	*base;
	int		count;
	int		r;

	if (format == 'x')
		base = "0123456789abcdef";
	else
		base = "0123456789ABCDEF";
	count = 0;
	if (n >= 16)
	{
		r = ft_print_hex(n / 16, format);
		if (r == -1)
			return (-1);
		count += r;
	}
	if (ft_print_char(base[n % 16]) == -1)
		return (-1);
	count++;
	return (count);
}
