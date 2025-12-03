/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: niboutta <niboutta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 09:25:51 by niboutta          #+#    #+#             */
/*   Updated: 2025/11/28 11:57:39 by niboutta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif
# include <stdlib.h>
# include <unistd.h>

char	*ft_strdup(char *p);
int		ft_strlen(char *s);
char	*ft_substr(char *buffer, int start, int len);
char	*ft_strjoin(char *buffer, char *p);
char	*ft_strchr(char *s, int c);
char	*get_next_line(int fd);

#endif
