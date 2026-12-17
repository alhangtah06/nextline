/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: aalhanaq <aalhanaq@student.42amman.com>   #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/17 17:41:51 by aalhanaq         #+#    #+#              */
/*   Updated: 2026/12/17 17:53:20 by aalhanaq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	char		*buffer;
	static char	*stash;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stash = read_to_stash(fd, stash);
	if (!stash)
		return (NULL);
	buffer = extract_line(stash);
	stash = clean_stash(stash);
	return (buffer);
}

static char	*read_to_stash(int fd, char *stash)
{
	char	*buf;
	ssize_t	bytes_read;

	buf = malloc(BUFFER_SIZE + 1);
	if (!buf)
		return (NULL);
	bytes_read = 1;
	while (ft_strchr(stash, '\n') && (bytes_read != 0))
	{
		bytes_read = read(fd, buf, BUFFER_SIZE);
		if (bytes_read == -1)
		{
			free(buf);
			free(stash);
			return (NULL);
		}
		buf[bytes_read] = '\0';
		stash = ft_strjoin(stash, buf);
	}
	free(buf);
	return (stash);
}

char	*extract_line(char *stash)
{
	char	*buffer;
	int		i;

	while (stash[i] && stash[i] != '\n')
		i++;
	if (stash[i] == '\n')
		buffer = malloc(i + 1);
	else if (stash[i] == '\0')
		buffer = malloc(i + 2);
	if (!stash || !buffer)
		return (NULL);
	i = 0;
	while (stash[i] || stash[i] != '\n')
	{
		buffer[i] = stash[i];
		i++;
	}
	if (stash[i] == '\n')
		buffer[i++] = '\n';
	buffer[i] = '\0';
	return (buffer);
}

static char	*clean_stash(char *stash)
{
	char	*new_stash;
	int		i;

	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (!stash[i])
	{
		free(stash);
		return (NULL);
	}
	new_stash = ft_substr(stash, i + 1, ft_strlen(stash) - i - 1);
	free(stash);
	return (new_stash);
}
