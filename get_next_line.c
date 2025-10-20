/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evaflete <evaflete@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 14:49:40 by evafletefol       #+#    #+#             */
/*   Updated: 2025/10/20 14:05:42 by evaflete         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*ft_loop(int fd, char *buf, char *stash)
{
	ssize_t	rbytes;

	rbytes = 1;
	while (!ft_strchr(stash, '\n') && rbytes > 0)
	{
		rbytes = read(fd, buf, BUFFER_SIZE);
		if (rbytes < 0)
			return (free(stash), NULL);
		if (rbytes == 0)
			break ;
		buf[rbytes] = '\0';
		stash = ft_strjoin(stash, buf);
		if (!stash)
			return (NULL);
	}
	return (stash);
}

static char	*ft_read(int fd, char *stash)
{
	char	*buf;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buf = malloc(BUFFER_SIZE + 1);
	if (!buf)
		return (free(stash), NULL);
	stash = ft_loop(fd, buf, stash);
	free(buf);
	if (!stash || !*stash)
		return (free(stash), NULL);
	return (stash);
}

static char	*ft_get_line(char *stash)
{
	char	*line;
	size_t	i;

	if (!stash || !stash[0])
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	line = ft_substr(stash, 0, i + (stash[i] == '\n'));
	if (line && !*line)
	{
		free(line);
		line = NULL;
	}
	return (line);
}

static char	*ft_new_stash(char *stash)
{
	char	*new;
	size_t	i;
	size_t	len;

	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (!stash[i])
		return (free(stash), NULL);
	len = ft_strlen(stash);
	new = ft_substr(stash, i + 1, len - i - 1);
	free(stash);
	if (new && !*new)
	{
		free(new);
		new = NULL;
	}
	return (new);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stash = ft_read(fd, stash);
	if (!stash)
		return (NULL);
	line = ft_get_line(stash);
	stash = ft_new_stash(stash);
	if (!line && stash)
	{
		free(stash);
		stash = NULL;
	}
	return (line);
}

// int main(void)
// {
// 	int fd = open("archivo.txt", O_RDONLY);
// 	char *line;

// 	while ((line = get_next_line(fd)))
// 	{
// 		printf("%s", line);
// 		free(line);
// 	}
// 	close(fd);
// 	return (0);
// }