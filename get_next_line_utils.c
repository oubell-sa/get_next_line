
#include "get_next_line.h"

int	ft_copy(const char *s1, char *p)
{
	size_t	i;

	i = 0;
	while (s1[i])
	{
		p[i] = s1[i];
		i++;
	}
	return (i);
}
int     ft_strlen(const char *s)
{
    int     i = 0;
    while(s[i])
        i++;
    return(i);
}
char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s_allo;
	char	*p;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (!s1 || !s2)
		return (NULL);
	s_allo = ft_strlen(s1) + ft_strlen(s2);
	p = malloc(s_allo + 1);
	if (!p)
		return (NULL);
	i = ft_copy(s1, p);
	while (s2[j])
	{
		p[i] = s2[j];
		j++;
		i++;
	}
	p[i] = '\0';
	return (p);
}
char	*ft_strchr(const char *s, int c)
{
	size_t i;
	i = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
			return((char *)&s[i]);
		i++;
	}
	return (NULL);
}