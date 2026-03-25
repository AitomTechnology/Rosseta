/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgomez <bgomez@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 19:39:13 by bgomez            #+#    #+#             */
/*   Updated: 2026/03/22 23:14:51 by bgomez           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

static int	print_error(char *msg)
{
	ft_putstr(msg);
	return (1);
}

static char	*get_number(int argc, char **argv)
{
	char	*number;

	number = argv[argc - 1];
	if (!number || number[0] == '\0' || !ft_is_digits(number))
		return (NULL);
	return (ft_remove_zeros(number));
}

static int	run(char *dict_path, char *number)
{
	t_d_a	*da;
	char	*result;

	da = ft_parse_dict(dict_path);
	if (!da)
		return (print_error("Dict Error\n"));
	if (!ft_validate_dict(da, number))
	{
		ft_free_dict(da);
		return (print_error("Dict Error\n"));
	}
	result = ft_convert(number, da);
	ft_putstr(result);
	ft_putstr("\n");
	free(result);
	ft_free_dict(da);
	return (0);
}

int	main(int argc, char **argv)
{
	char	*dict_path;
	char	*number;

	if (argc != 2 && argc != 3)
		return (print_error("Error\n"));
	if (argc == 2)
		dict_path = "numbers.dict";
	else
		dict_path = argv[1];
	number = get_number(argc, argv);
	if (!number)
		return (print_error("Error\n"));
	return (run(dict_path, number));
}
