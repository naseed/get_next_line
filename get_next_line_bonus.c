/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niboutta <niboutta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 11:59:12 by niboutta          #+#    #+#             */
/*   Updated: 2025/12/03 18:52:42 by niboutta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"
#include <stdio.h>

char	*ft_free(char **p)
{
	if (p && *p)
	{
		free(*p);
		*p = NULL;
	}
	return (NULL);
}

char	*fill_read(int fd, char *buffer, int *readed, char *p)
{
	char	*tmp;

	if (BUFFER_SIZE <= 0)
		return (NULL);
	while (*readed > 0 && ft_strchr(buffer, '\n') == NULL)
	{
		*readed = read(fd, p, BUFFER_SIZE);
		if (*readed <= 0)
		{
			ft_free(&p);
			if (*readed == -1)
				return (ft_free(&buffer));
			break ;
		}
		p[*readed] = '\0';
		tmp = ft_strjoin(buffer, p);
		if (!tmp)
		{
			ft_free(&buffer);
			return (ft_free(&p));
		}
		buffer = tmp;
	}
	free(p);
	return (buffer);
}

char	*extrat_line(char *buffer)
{
	int		i;
	char	*tmp;

	i = 0;
	if (!buffer || !*buffer)
		return (NULL);
	while (buffer[i])
	{
		if (buffer[i] == '\n' && buffer[i + 1])
		{
			i++;
			if (buffer[i])
			{
				tmp = ft_substr(buffer, 0, i);
				if (!tmp)
					return (ft_free(&buffer));
				return (tmp);
			}
		}
		i++;
	}
	tmp = ft_strdup(buffer);
	if (!tmp)
		return (ft_free(&buffer));
	return (tmp);
}

char	*extrat_reminder(char *buffer, char *line)
{
	int		i;
	char	*new_buff;

	if (!buffer || !*buffer)
		return (NULL);
	i = 0;
	while (buffer[i] && buffer[i] != '\n')
		i++;
	if (buffer[i] == '\0' || buffer[i + 1] == '\0')
		return (ft_free(&buffer));
	new_buff = ft_strdup(buffer + i + 1);
	if (!new_buff)
	{
		ft_free(&line);
		return (ft_free(&buffer));
	}
	ft_free(&buffer);
	return (new_buff);
}

char	*get_next_line(int fd)
{
	static char	*buffer[1024];
	char		*line;
	int			readed;
	char		*p;

	if ((fd < 0 || fd >= 1024) || BUFFER_SIZE <= 0)
		return (NULL);
	p = malloc((size_t)BUFFER_SIZE + 1);
	if (!p)
		return (NULL);
	readed = 1;
	buffer[fd] = fill_read(fd, buffer[fd], &readed, p);
	if (!buffer[fd])
		return (NULL);
	line = extrat_line(buffer[fd]);
	if (!line)
		return (NULL);
	buffer[fd] = extrat_reminder(buffer[fd], line);
	return (line);
}
