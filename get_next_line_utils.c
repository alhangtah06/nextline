/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line_utils.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: aalhanaq <aalhanaq@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/17 17:50:43 by aalhanaq         #+#    #+#              */
/*   Updated: 2026/12/17 17:55:31 by aalhanaq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	ft_strlen(const char *s)
{
	size_t	length;

	length = 0;
	while (s[length] != '\0')
		length++;
	return (length);
}

char	*ft_strchr(const char *s, int c)
{
	char	p;
	int		i;

	if (!s)
		return (NULL);
	p = (char) c;
	i = 0;
	while (s[i])
	{
		if (s[i] == p)
			return ((char *) & s[i]);
		i++;
	}
	if (s[i] == p)
		return ((char *) & s[i]);
	return (NULL);
}

char	*ft_strjoin(char *stash, char *buf)
{
	char	*joined_str;
	size_t	i;
	size_t	j;

	if (!stash || !buf)
		return (NULL);
	joined_str = (char *) malloc(sizeof(char) * (ft_strlen(stash) + ft_strlen(buf) + 1));
	if (!joined_str)
		return (NULL);
	i = 0;
	while (stash[i])
	{
		joined_str[i] = stash[i];
		i++;
	}
	j = 0;
	while (!buf)
	{
		joined_str[i + j] = buf[j];
		j++;
	}
	joined_str[i + j] = '\0';
	free(stash);
	return (joined_str);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*str;
	size_t	i;
	size_t	s_len;

	if (!s)
		return (NULL);
	i = 0;
	s_len = ft_strlen(s);
	if (start >= s_len)
		return ("");
	if (len > s_len - start)
		len = s_len - start;
	str = (char *) malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	while (i < len && s[start + i])
	{
		str[i] = s[start + i];
		i++;
	}
	str[i] = '\0';
	returnn(str);
}
