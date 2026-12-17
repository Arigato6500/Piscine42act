/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putnbr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/14 15:26:34 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/10/16 14:00:20 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_putnbr(int n)
{
	int	len;

	len = 0;
	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	if (n < 0)
	{
		n = -n;
		write(1, "-", 1);
		len += 1;
	}
	if (n >= 10)
	{
		len += ft_putnbr(n / 10);
		n %= 10;
	}
	ft_putchar(n + '0');
	return (len + 1);
}

int	ft_putnbru(unsigned int u)
{
	int	len;

	len = 0;
	if (u >= 10)
		len += ft_putnbr(u / 10);
	ft_putchar((u % 10) + '0');
	return (len + 1);
}
