/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgomez <bgomez@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 16:51:14 by bgomez            #+#    #+#             */
/*   Updated: 2026/03/22 23:37:05 by bgomez           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	ft_atoi(char *str)
{
	int	result;
	int	i;

	i = 0;
	result = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		i++;
	}
	return (result);
}

void	ft_putstr(char *str)
{
	write(1, str, ft_strlen(str));
}

static int	find_start(char *str)
{
	int	i;

	i = 0;
	while (str[i] == ' ' || str[i] == '\t')
		i++;
	return (i);
}

static int	find_end(char *str)
{
	int	i;

	i = ft_strlen(str) - 1;
	while (i >= 0 && (str[i] == ' ' || str[i] == '\t'))
		i--;
	return (i);
}

char	*ft_trim_spaces(char *str)
{
	int	i;
	int	j;

	i = find_start(str);
	j = find_end(str);
	if (i > j)
		return (ft_strdup(""));
	return (ft_substr(str, i, (j - i + 1)));
}
