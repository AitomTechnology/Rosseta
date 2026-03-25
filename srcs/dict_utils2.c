/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict_utils2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgomez <bgomez@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 18:51:26 by bgomez            #+#    #+#             */
/*   Updated: 2026/03/22 23:43:16 by bgomez           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

char	*ft_get_scale(int index)
{
	if (index == 0)
		return (" ");
	if (index == 1)
		return ("1000");
	if (index == 2)
		return ("1000000");
	if (index == 3)
		return ("1000000000");
	if (index == 4)
		return ("1000000000000");
	if (index == 5)
		return ("1000000000000000");
	if (index == 6)
		return ("1000000000000000000");
	return (NULL);
}

void	ft_free_dict(t_d_a *da)
{
	int	i;

	if (!da)
		return ;
	i = 0;
	while (i < da->count)
	{
		free(da->entries[i].key);
		free(da->entries[i].value);
		i++;
	}
	free(da->entries);
	free(da);
}

t_d_a	*init_da(int line_count)
{
	t_d_a	*da;

	da = malloc(sizeof(t_d_a));
	if (!da)
		return (NULL);
	da->capacity = line_count;
	da->entries = malloc(sizeof(t_dict) * line_count);
	da->count = 0;
	if (!da->entries)
	{
		free(da);
		return (NULL);
	}
	return (da);
}
