/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 23:56:09 by saoubell          #+#    #+#             */
/*   Updated: 2026/11/23 10:06:03 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"


char    *get_next_line(int fd)
{
    char	buffer_helper[BUFFER_SIZE + 1];
    char *rest;
    static char *s;
    char *line;
    int r = 0;
    char *found_new_line = NULL;

    found_new_line = ft_strchr(s, '\n');
    while (!found_new_line && (r = read(fd, buffer_helper, BUFFER_SIZE)) > 0)
    {
        buffer_helper[r] = '\0';

        line = ft_strjoin(s, buffer_helper);
        free(s); //cheak wither it hase already somthing inside it so u can free it
        s = line;
        found_new_line = ft_strchr(s, '\n');
    }
    if (!found_new_line)
    {
        line = s;
        s = NULL;
        return (line);
    }
    rest = ft_substr(s, found_new_line - s + 1, ft_strlen(s) - (found_new_line - s + 1));
    line = ft_substr(s, 0, found_new_line - s + 1);
    free(s);
    s = rest;
    return(line);
}