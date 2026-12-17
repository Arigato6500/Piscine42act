/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line_bonus.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jorgfer2 <jorgfer2@student.42madrid.com>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/23 13:25:12 by jorgfer2         #+#    #+#              */
/*   Updated: 2026/11/13 16:35:07 by jorgfer2        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_join_free(char *text, char *buffer)
{
	char	*mix;

	mix = ft_strjoin(text, buffer);
	free(text);
	return (mix);
}

char	*ft_read_line(char *text, int fd)
{
	int		b_read;
	char	*buffer;

	buffer = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buffer)
	{
		free(text);
		return (NULL);
	}
	b_read = 1;
	while (b_read > 0 && text && !ft_strchr(text, '\n'))
	{
		b_read = read(fd, buffer, BUFFER_SIZE);
		if (b_read == -1)
		{
			free(text);
			free(buffer);
			return (NULL);
		}
		buffer[b_read] = '\0';
		text = ft_join_free(text, buffer);
	}
	free(buffer);
	return (text);
}

char	*ft_putline(char *text)
{
	int		i;
	int		j;
	char	*line;

	i = 0;
	j = 0;
	if (!text[0])
		return (NULL);
	while (text[i] && text[i] != '\n')
		i++;
	if (text[i] == '\n')
		i++;
	line = malloc((i + 1) * sizeof(char));
	if (!line)
		return (NULL);
	while (i > j)
	{
		line[j] = text[j];
		j++;
	}
	line[j] = '\0';
	return (line);
}

char	*ft_rest(char *text)
{
	size_t	i;
	size_t	j;
	char	*rest;

	i = 0;
	j = 0;
	while (text[i] && text[i] != '\n')
		i++;
	if (!text[i])
	{
		free(text);
		return (NULL);
	}
	i++;
	rest = malloc((ft_strlen(text) - i + 1) * sizeof(char));
	if (!rest)
	{
		free(text);
		return (NULL);
	}
	while (text[i])
		rest[j++] = text[i++];
	rest[j] = '\0';
	free(text);
	return (rest);
}

char	*get_next_line(int fd)
{
	static char	*text[1024];
	char		*final_line;

	if (fd < 0 || fd >= 1024 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!text[fd])
		text[fd] = ft_calloc(1, 1);
	if (!text[fd])
		return (NULL);
	text[fd] = ft_read_line(text[fd], fd);
	if (!text[fd])
		return (NULL);
	final_line = ft_putline(text[fd]);
	if (!final_line)
	{
		free(text[fd]);
		text[fd] = NULL;
		return (NULL);
	}
	text[fd] = ft_rest(text[fd]);
	return (final_line);
}
