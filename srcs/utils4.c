/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils4.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgomez <bgomez@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 19:57:04 by bgomez            #+#    #+#             */
/*   Updated: 2026/03/22 19:58:25 by bgomez           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	get_pos(int i, int first_len)
{
	if (i == 0)
		return (0);
	return (first_len + (i - 1) * 3);
}

int	get_clen(int i, int first_len)
{
	if (i == 0)
		return (first_len);
	return (3);
}
