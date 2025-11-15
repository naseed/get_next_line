#include "get_next_line_bonus.h"

int ft_strlen(char *s)
{
    if (!s)
        return (0);
    int i=-1;
    while (s[++i])
    ;
    return (i);
}

char    *ft_strchr(char *s, int c)
{
    int     i=0;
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

char    *ft_strdup(char *p)
{
    int i=0;
    char *s;
    if (!p)
        return (NULL);
    s=malloc(ft_strlen(p) + 1);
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

char    *ft_strjoin(char *buffer, char *p)
{
    int i=0;
    int j=0;
    char    *s;
    if (!buffer)
        return (ft_strdup(p));
    s=malloc(ft_strlen(buffer)+ft_strlen(p)+1);
    if (!s)
        return (NULL);
    while (buffer[i])
    {
        s[i] = buffer[i];
        i++;
    }
    while (p[j])
        s[i++]=p[j++];
    s[i] = '\0';
    free(buffer);
    return (s);
}

char    *ft_substr(char *buffer, int start, int len)
{
    char    *p;
    int i;
    if (len == 0 || !buffer)
        return (NULL);
    p = malloc(len + 1);
    if (!p)
        return (NULL);
    i = 0;
    while (i<len)
    {
        p[i] = buffer[start + i];
        i++;
    }
    p[i] = '\0';
    return (p);
}