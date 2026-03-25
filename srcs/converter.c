/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   converter.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgomez <bgomez@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 16:56:54 by bgomez            #+#    #+#             */
/*   Updated: 2026/03/22 23:47:28 by bgomez           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

static char	*append_result(char *result, char *part)
{
	if (ft_strlen(result) == 0)
	{
		free(result);
		return (part);
	}
	return (ft_join_space(result, part));
}

static char	*process_chunk(char *chunk, int scale_idx, t_d_a *da)
{
	char	*group_words;
	char	*scale_word;

	if (ft_atoi(chunk) == 0)
		return (NULL);
	group_words = ft_convert_group(ft_atoi(chunk), da);
	if (!group_words || scale_idx == 0)
		return (group_words);
	scale_word = ft_strdup(ft_dict_search(da, ft_get_scale(scale_idx)));
	return (ft_join_space(group_words, scale_word));
}

static void	calc_chunks(char *numbers, int *info)
{
	info[0] = ft_strlen(numbers);
	info[1] = info[0] % 3;
	if (info[1] == 0)
		info[1] = 3;
	info[2] = 1 + (info[0] - info[1]) / 3;
}

char	*ft_convert(char *number, t_d_a *da)
{
	int		info[3];
	char	*result;
	char	*chunk;
	char	*part;
	int		i;

	if (ft_strcmp(number, "0") == 0)
		return (ft_strdup(ft_dict_search(da, "0")));
	calc_chunks(number, info);
	result = ft_strdup("");
	i = -1;
	while (++i < info[2])
	{
		chunk = ft_substr(number, get_pos(i, info[1]), get_clen(i, info[1]));
		part = process_chunk(chunk, info[2] - 1 - i, da);
		free(chunk);
		if (part)
			result = append_result(result, part);
	}
	return (result);
}
