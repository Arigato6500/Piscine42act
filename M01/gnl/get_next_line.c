/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ssoriano <ssoriano@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 11:13:57 by ssoriano          #+#    #+#             */
/*   Updated: 2026/10/15 15:48:23 by ssoriano         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_line_reader(int fd, char **leftovers, char *lines)
{
	char	*aux;
	int		i_readed;

	if (!lines)
		return (NULL);
	i_readed = 1;
	while (i_readed > 0 && !ft_strchr(*leftovers, '\n'))
	{
		i_readed = read(fd, lines, BUFFER_SIZE);
		if (i_readed < 0)
		{
			free(lines);
			return (NULL);
		}
		aux = *leftovers;
		lines[i_readed] = '\0';
		*leftovers = ft_strjoin(*leftovers, lines);
		free(aux);
	}
	free(lines);
	if (i_readed == 0 && !ft_strchr(*leftovers, '\n'))
		return (ft_substr(*leftovers, 0, ft_strlen(*leftovers, '\0')));
	if (ft_strchr(*leftovers, '\n'))
		return (ft_substr(*leftovers, 0, ft_strlen(*leftovers, '\n') + 1));
}

void *ft_leftovers_managment(char **leftovers, char *actual_line)
{
	char	*copycat;
	if (!actual_line || actual_line[0] == '\0')
		return (NULL);
	if (ft_strchr(*leftovers, '\n'))
	{
		copycat = ft_strdup(ft_strchr(*leftovers, '\n') + 1);
		free(*leftovers);
		*leftovers = ft_strdup(copycat);
		free(copycat);
		return(*leftovers);
	}
	return (actual_line);
}

char	*get_next_line(int fd)
{
	static char	*leftovers[1024];
	char		*actual_line;

	if (fd < 0 || fd >= 1024 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!leftovers[fd])
		leftovers[fd] = ft_strdup("");
	actual_line = ft_line_reader(fd, &leftovers[fd], 
		malloc((BUFFER_SIZE * sizeof(char)) + 1););
	if (!ft_leftovers_managment(&leftovers[fd], actual_line))
		return (NULL);
	return (actual_line);
}
