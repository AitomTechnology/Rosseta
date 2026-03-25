/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_group.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgomez <bgomez@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 19:19:57 by bgomez            #+#    #+#             */
/*   Updated: 2026/03/22 19:30:22 by bgomez           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

static char	*lookup_dup(t_d_a *da, int n)
{
	char	*key;
	char	*val;

	key = ft_itoa(n);
	val = ft_strdup(ft_dict_search(da, key));
	free(key);
	return (val);
}

static char	*get_hundreds(int n, t_d_a *da)
{
	char	*word;
	char	*hundred_word;

	if (n / 100 == 0)
		return (NULL);
	word = lookup_dup(da, n / 100);
	hundred_word = ft_strdup(ft_dict_search(da, "100"));
	return (ft_join_space(word, hundred_word));
}

static char	*get_tens_units(int last_two, t_d_a *da)
{
	char	*t_word;
	char	*u_word;

	if (last_two == 0)
		return (NULL);
	if (last_two <= 20)
		return (lookup_dup(da, last_two));
	t_word = lookup_dup(da, (last_two / 10) * 10);
	if (last_two % 10 == 0)
		return (t_word);
	u_word = lookup_dup(da, last_two % 10);
	return (ft_join_space(t_word, u_word));
}

char	*ft_convert_group(int n, t_d_a *da)
{
	char	*h_part;
	char	*tu_part;

	h_part = get_hundreds(n, da);
	tu_part = get_tens_units(n % 100, da);
	if (h_part && tu_part)
		return (ft_join_space(h_part, tu_part));
	if (h_part)
		return (h_part);
	if (tu_part)
		return (tu_part);
	return (NULL);
}
