/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_itoa.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/02 11:09:56 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/10/02 11:12:25 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_nlen(long n)
{
	int	len;

	len = 1;
	if (n < 0)
	{
		len = len + 1;
		n = n * -1;
	}
	while (n >= 10)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	long	num;
	int		len;
	char	*new;

	num = n;
	len = ft_nlen(num);
	new = malloc((len + 1) * sizeof(char));
	if (!new)
		return (NULL);
	if (num < 0)
		num = -num;
	new[len] = '\0';
	while (len > 0)
	{
		new[--len] = num % 10 + '0';
		num = num / 10;
	}
	if (n < 0)
		new[0] = '-';
	return (new);
}
