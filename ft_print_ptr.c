/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_ptr.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: habadri <habadri@student.1337.ma>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/30 18:14:43 by habadri          #+#    #+#              */
/*   Updated: 2026/11/30 18:41:53 by habadri         ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_put_ptr_hex(unsigned long addr)
{
	char	*base;
	int		count;
	int		r;

	base = "0123456789abcdef";
	count = 0;
	if (addr >= 16)
	{
		r = ft_put_ptr_hex(addr / 16);
		if (r == -1)
			return (-1);
		count += r;
	}
	if (ft_print_char(base[addr % 16]) == -1)
		return (-1);
	count++;
	return (count);
}

int	ft_print_ptr(void *ptr)
{
	unsigned long	addr;
	int				count;
	int				r;

	if (ptr == NULL)
		return (ft_print_str("(nil)"));
	addr = (unsigned long) ptr;
	count = 0;
	r = ft_print_str("0x");
	if (r == -1)
		return (-1);
	count += r;
	r = ft_put_ptr_hex(addr);
	if (r == -1)
		return (-1);
	count += r;
	return (count);
}
