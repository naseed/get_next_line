#ifndef GET_NEXT_LINE_BONUS_H
#define GET_NEXT_LINE_BONUS_H
#ifndef BUFFER_SIZE
#define BUFFER_SIZE 42
#endif
#include <stdlib.h>
#include <unistd.h>

int ft_strlen(char *s);
char    *ft_substr(char *buffer, int start, int len);
char    *ft_strjoin(char *buffer, char *p);
char    *ft_strchr(char *s, int c);
char    *get_next_line(int fd);

#endif