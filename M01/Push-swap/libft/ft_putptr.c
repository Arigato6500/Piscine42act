/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putptr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/14 14:49:17 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/10/14 18:17:51 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putptr(void *p)
{
	int				i;
	char			*base;
	unsigned long	cont;
	char			hex[16];
	int				len;

	len = 0;
	i = 0;
	base = "0123456789abcdef";
	cont = (unsigned long) p;
	if (!cont)
		return (ft_putstr("(nil)"));
	while (cont > 0)
	{
		hex[i] = base[cont % 16];
		cont /= 16;
		i++;
	}
	ft_putstr("0x");
	len = i + 2;
	while (i > 0)
		ft_putchar(hex[--i]);
	return (len);
}
