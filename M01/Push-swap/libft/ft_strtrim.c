/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strtrim.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/09/30 17:25:54 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/09/30 18:13:20 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_is_in_set(char c, const char *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	start;
	size_t	last;
	size_t	f_len;
	char	*new;

	if (!s1)
		return (NULL);
	start = 0;
	last = ft_strlen(s1);
	while (s1[start] && ft_is_in_set(s1[start], set))
		start++;
	while (last > start && ft_is_in_set(s1[last - 1], set))
		last--;
	f_len = last - start;
	new = malloc((f_len + 1) * sizeof(char));
	if (!new)
		return (NULL);
	ft_memcpy(new, s1 + start, f_len);
	new[f_len] = '\0';
	return (new);
}
