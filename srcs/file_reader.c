/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_reader.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgomez <bgomez@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 16:52:35 by bgomez            #+#    #+#             */
/*   Updated: 2026/03/22 23:38:46 by bgomez           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

static char	*buffer(char *full, int full_len, char *buf, int buf_len)
{
	char	*new;
	int	i;

	new = malloc(full_len + buf_len + 1);
	if (!new)
		return (NULL);
	i = -1;
	while (++i < full_len)
		new[i] = full[i];
	i = -1;
	while (++i < buf_len)
		new[full_len + i] = buf[i];
	new[full_len + buf_len] = '\0';
	if (full)
		free (full);
	return (new);
}

char	*ft_read_file(char *path)
{
	int	fd;
	char	buf[4096];
	char	*full;
	int	full_len;
	int	bytes;

	fd = open(path, O_RDONLY);
	if (fd == -1)
		return (NULL);
	full = NULL;
	full_len = 0;
	bytes = read(fd, buf, 4096);
	while (bytes > 0)
	{
		full = buffer(full, full_len, buf, bytes);
		if (!full)
			return (NULL);
		full_len = full_len + bytes;
		bytes = read(fd, buf, 4096);
	}
	close (fd);
	if (!full)
		return (ft_strdup(" "));
	return (full);
}
