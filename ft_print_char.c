/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_char.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: habadri <habadri@student.1337.ma>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/30 15:49:43 by habadri          #+#    #+#              */
/*   Updated: 2026/11/30 16:11:37 by habadri         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_char(int c)
{
	unsigned char	ch;

	ch = (unsigned char) c;
	return (write(1, &ch, 1));
}
