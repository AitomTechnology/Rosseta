/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dict_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgomez <bgomez@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 16:53:50 by bgomez            #+#    #+#             */
/*   Updated: 2026/03/22 19:19:42 by bgomez           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

char	*ft_dict_search(t_d_a *da, char *key)
{
	int	i;

	i = 0;
	while (i < da->count)
	{
		if (ft_strcmp(da->entries[i].key, key) == 0)
			return (da->entries[i].value);
		i++;
	}
	return (NULL);
}

static int	check_0to20(t_d_a *da)
{
	int		i;
	char	*key;

	i = 0;
	while (i <= 20)
	{
		key = ft_itoa(i);
		if (!ft_dict_search(da, key))
		{
			free(key);
			return (0);
		}
		free(key);
		i++;
	}
	return (1);
}

static int	check_tenshundred(t_d_a *da)
{
	int	i;

	i = 0;
	while (i < 8)
	{
		if (i == 0 && !ft_dict_search(da, "30"))
			return (0);
		if (i == 1 && !ft_dict_search(da, "40"))
			return (0);
		if (i == 2 && !ft_dict_search(da, "50"))
			return (0);
		if (i == 3 && !ft_dict_search(da, "60"))
			return (0);
		if (i == 4 && !ft_dict_search(da, "70"))
			return (0);
		if (i == 5 && !ft_dict_search(da, "80"))
			return (0);
		if (i == 6 && !ft_dict_search(da, "90"))
			return (0);
		if (i == 7 && !ft_dict_search(da, "100"))
			return (0);
		i++;
	}
	return (1);
}

int	ft_validate_dict(t_d_a *da, char *number)
{
	int		i;
	int		scales;
	char	*key;

	if (!check_0to20(da) || !check_tenshundred(da))
		return (0);
	scales = (ft_strlen(number) - 1) / 3;
	i = 1;
	while (i <= scales)
	{
		key = ft_get_scale(i);
		if (!key || !ft_dict_search(da, key))
			return (0);
		i++;
	}
	return (1);
}
