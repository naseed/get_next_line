#include "get_next_line_bonus.h"

char    *fill_read(int fd, char *buffer)
{
    int readed;
    char    *p;

    readed = 1;
    while (readed > 0 && ft_strchr(buffer,'\n') == NULL)
    {
        p = malloc(BUFFER_SIZE + 1);
        if (!p)
            return (NULL);
        readed = read(fd, p, BUFFER_SIZE);
        if (readed <= 0)
        {
            free(p);
            p = NULL;
            if (readed == -1)
            {
                free(buffer);\
                buffer = NULL;
                return (NULL);
            }
            break;
        }
        p[readed]='\0';
        buffer = ft_strjoin(buffer, p);
        free(p);
        if (!buffer)
            return NULL;
    }
    return (buffer);
}

char    *extrat_line(char *buffer)
{
    int i=0;
    if (!buffer || !*buffer)
        return (NULL);
    while (buffer[i])
    {
        if (buffer[i]=='\n' && buffer[i + 1])
        {
            i++;
            if (buffer[i])
            return (ft_substr(buffer, 0, i));
        }
        i++;
    }
    return (buffer);
}

char    *extrat_reminder(char *buffer)
{
    int i=0;
    char *new_buff;

    while (buffer[i] && buffer[i]!='\n')
        i++;
    if (buffer[i]=='\n')
        i++;
    new_buff = ft_substr(buffer, i, ft_strlen(buffer)- i);
    if (!new_buff)
        return (NULL);
    free(buffer);
    buffer=NULL;
    return (new_buff);
}

char    *get_next_line(int fd)
{
    static char *buffer[1024];
    char    *line;
    if (fd < 0 || BUFFER_SIZE <= 0)
        return (NULL);
    buffer[fd] = fill_read(fd, buffer[fd]);
    if (!buffer[fd])
        return (NULL);
    line = extrat_line(buffer[fd]);
    if (!line)
        return (NULL);
    buffer[fd] = extrat_reminder(buffer[fd]);
    return (line);
}