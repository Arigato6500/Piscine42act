/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_hex.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/14 16:27:15 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/10/16 16:26:48 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lowhex(unsigned int n)
{
	char	*base;
	int		len;

	base = "0123456789abcdef";
	len = 0;
	if (n >= 16)
		len += ft_lowhex(n / 16);
	ft_putchar(base[n % 16]);
	return (len + 1);
}

int	ft_uphex(unsigned int nb)
{
	char	*base;
	int		len;

	base = "0123456789ABCDEF";
	len = 0;
	if (nb >= 16)
		len += ft_uphex(nb / 16);
	ft_putchar(base[nb % 16]);
	return (len + 1);
}
