#include "get_next_line.h"

char    *get_next_line(int fd)
{   
    char *s;
    char *s_saver;
    char buffer_helper[BUFFER_SIZE + 1];
    int r = 0;
    char *found_new_line;

    found_new_line = NULL;
    s = malloc(1);
    *s = '\0';
    //int fd = open("file.txt", O_RDONLY);
    while (!found_new_line && (r = read(fd, buffer_helper, BUFFER_SIZE)) > 0)
    {
        buffer_helper[r] = '\0';
        s_saver = s;
        s_saver = ft_strjoin(s_saver, buffer_helper);
        free(s);
        s = s_saver;
        found_new_line = ft_strchr(s, '\n');
    }
    return(s);
}