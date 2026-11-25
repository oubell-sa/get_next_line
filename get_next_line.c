/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 23:56:09 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/25 09:21:35 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"


char    *get_next_line(int fd)
{
    char	*buffer_helper;
    buffer_helper = malloc((size_t)BUFFER_SIZE + 1);
    char *rest;
    static char *s;
    char *line = NULL;
    int r = 0;
    char *found_new_line = NULL;

    found_new_line = ft_strchr(s, '\n');
    while (!found_new_line && (r = read(fd, buffer_helper, BUFFER_SIZE)) > 0)
    {
        buffer_helper[r] = '\0';

        line = ft_strjoin(s, buffer_helper);
        free(s);
        s = line;
        found_new_line = ft_strchr(s, '\n');
    }
    if (!s || !*s)//if we reached the end of the file and we haven not read anything
    {
        free(s);
        s = NULL;
        free(buffer_helper);
        return NULL;
    }
    if (!found_new_line)//this is for the last return definitly ther eill be no \n  
    {
        line = s;
        free(buffer_helper);
        
        s = NULL;
        return (line);
    }
    rest = ft_substr(s, found_new_line - s + 1, ft_strlen(s) - (found_new_line - s + 1));
    line = ft_substr(s, 0, found_new_line - s + 1);
    free(s);
    free(buffer_helper);
    s = rest;
    return(line);
}