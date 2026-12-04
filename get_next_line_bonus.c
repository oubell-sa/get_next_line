/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:37:53 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/30 11:57:08 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "get_next_line_bonus.h"
char *get_next_line(int fd)
{
    static char *statch[1024];
    char *line = NULL;
    char *buffer_helper = NULL;
    char *rest = NULL;
    int r =0;
    char *new_line = NULL;

    new_line = ft_strchr(statch[fd], '\n');
    buffer_helper = malloc(BUFFER_SIZE + 1);
    while (!new_line && (r = read(fd, buffer_helper, BUFFER_SIZE)) > 0)
    {
        buffer_helper[r] = '\0';
        line = ft_strjoin(statch[fd], buffer_helper);
        free(statch[fd]);
        statch[fd] = line;
        new_line = ft_strchr(statch[fd], '\n');
    }
    if (!statch[fd] || !*statch[fd] )
    {
        free(statch[fd]);
        statch[fd] = NULL;
        free(buffer_helper);
        return (NULL);
    }
    if (!new_line)
    {
        line = statch[fd];
        //free(statch);
        statch[fd] = NULL;
        free(buffer_helper);
        return (line);
    }
    rest = ft_substr(statch[fd], new_line - statch[fd] + 1, (new_line + ft_strlen(statch[fd])) - new_line);
    line = ft_substr(statch[fd], 0, new_line - statch[fd] + 1);
    free(statch[fd]);
    statch[fd] = rest;
    free(buffer_helper);
    return (line);
}