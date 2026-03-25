/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict_parser.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgomez <bgomez@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 16:53:05 by bgomez            #+#    #+#             */
/*   Updated: 2026/03/22 23:45:07 by bgomez           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

static int	count_lines(char *text)
{
	int	count;
	int	i;

	i = 0;
	count = 1;
	while (text[i])
	{
		if (text[i] == '\n')
			count++;
		i++;
	}
	return (count);
}

static int	find_colon(char *line)
{
	int	i;

	i = 0;
	while (line[i])
	{
		if (line[i] == ':')
			return (i);
		i++;
	}
	return (-1);
}

static int	parse_one_line(char *line, t_d_a *da)
{
	int		colon;
	char	*key;
	char	*value;

	colon = find_colon(line);
	if (colon == -1)
		return (0);
	key = ft_substr(line, 0, colon);
	value = ft_substr(line, colon + 1, (ft_strlen(line) - colon - 1));
	da->entries[da->count].key = ft_trim_spaces(key);
	da->entries[da->count].value = ft_trim_spaces(value);
	free(key);
	free(value);
	if (!ft_is_digits(da->entries[da->count].key))
	{
		free(da->entries[da->count].key);
		free(da->entries[da->count].value);
		return (0);
	}
	da->count++;
	return (1);
}

static int	split_and_parse(char *text, t_d_a *da)
{
	int		i;
	int		start;
	char	*line;

	i = 0;
	start = 0;
	while (text[i])
	{
		if (text[i] == '\n' || text[i + 1] == '\0')
		{
			if (text[i + 1] == '\0' && text[i] != '\n')
				line = ft_substr(text, start, (i - start + 1));
			else
				line = ft_substr(text, start, (i - start));
			if (ft_strlen(line) > 0 && !parse_one_line(line, da))
			{
				free(line);
				return (0);
			}
			free(line);
			start = i + 1;
		}
		i++;
	}
	return (1);
}

t_d_a	*ft_parse_dict(char *path)
{
	char	*text;
	t_d_a	*da;

	text = ft_read_file(path);
	if (!text)
		return (NULL);
	da = init_da(count_lines(text));
	if (!da)
		return (NULL);
	if (!da->entries)
	{
		free(da);
		free(text);
		return (NULL);
	}
	if (!split_and_parse(text, da))
	{
		free(da);
		free(text);
		return (NULL);
	}
	free(text);
	return (da);
}
