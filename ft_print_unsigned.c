/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: habadri <habadri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 17:35:00 by habadri           #+#    #+#             */
/*   Updated: 2026/11/30 18:10:20 by habadri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_unsigned(unsigned int n)
{
	int	count;
	int	r;

	count = 0;
	if (n >= 10)
	{
		r = ft_print_unsigned(n / 10);
		if (r == -1)
			return (-1);
		count += r;
	}
	if (ft_print_char((n % 10) + '0') == -1)
		return (-1);
	count++;
	return (count);
}
