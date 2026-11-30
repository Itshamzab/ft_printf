/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_str.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: habadri <habadri@student.1337.ma>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/30 16:11:09 by habadri          #+#    #+#              */
/*   Updated: 2026/11/30 16:42:48 by habadri         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_str(const char *str)
{
	int	i;

	if (str == NULL)
		return (ft_print_str("(null)"));
	i = 0;
	while (str[i])
	{
		if (ft_print_char(str[i]) == -1)
			return (-1);
		i++;
	}
	return (i);
}
