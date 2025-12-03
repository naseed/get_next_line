/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niboutta <niboutta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 11:58:39 by niboutta          #+#    #+#             */
/*   Updated: 2025/11/28 16:24:46 by niboutta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

int	ft_strlen(char *s)
{
	int	i;

	if (!s)
		return (0);
	i = -1;
	while (s[++i])
		;
	return (i);
}

char	*ft_strchr(char *s, int c)
{
	int	i;

	i = 0;
	if (!s)
		return (NULL);
	while (s[i])
	{
		if (s[i] == c)
			return (s + i);
		i++;
	}
	if (c == '\0')
		return (s + i);
	return (NULL);
}

char	*ft_strdup(char *p)
{
	int		i;
	char	*s;

	i = 0;
	if (!p)
		return (NULL);
	s = malloc(ft_strlen(p) + 1);
	if (!s)
		return (NULL);
	while (p[i])
	{
		s[i] = p[i];
		i++;
	}
	s[i] = '\0';
	return (s);
}

char	*ft_strjoin(char *buffer, char *p)
{
	int		i;
	int		j;
	char	*s;

	i = 0;
	j = 0;
	if (!buffer)
		return (ft_strdup(p));
	s = malloc(ft_strlen(buffer) + ft_strlen(p) + 1);
	if (!s)
		return (NULL);
	while (buffer[i])
	{
		s[i] = buffer[i];
		i++;
	}
	while (p[j])
		s[i++] = p[j++];
	s[i] = '\0';
	free(buffer);
	return (s);
}

char	*ft_substr(char *buffer, int start, int len)
{
	char	*p;
	int		i;

	p = malloc(len + 1);
	if (!p)
		return (NULL);
	i = 0;
	while (i < len)
	{
		p[i] = buffer[start + i];
		i++;
	}
	p[i] = '\0';
	return (p);
}
