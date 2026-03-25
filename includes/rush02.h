/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bgomez <bgomez@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 14:29:28 by bgomez            #+#    #+#             */
/*   Updated: 2026/03/22 23:43:20 by bgomez           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH02_H
# define RUSH02_H
# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>

typedef struct s_dict
{
	char	*key;
	char	*value;
}	t_dict;

typedef struct s_dict_array
{
	t_dict	*entries;
	int		count;
	int		capacity;
}	t_d_a;

int		ft_strlen(char *str);
char	*ft_strdup(char *str);
char	*ft_strjoin(char *str1, char *str2);
int		ft_strcmp(char *str1, char *str2);
char	*ft_substr(char *str, int start, int length);

char	*ft_itoa(int n);
char	*ft_join_space(char *str1, char *str2);
int		ft_is_digits(char *str);
char	*ft_remove_zeros(char *str);

int		ft_atoi(char *str);
void	ft_putstr(char *str);
char	*ft_trim_spaces(char *str);

char	*ft_read_file(char *path);

t_d_a	*ft_parse_dict(char *path);

char	*ft_dict_search(t_d_a *da, char *key);
int		ft_validate_dict(t_d_a *da, char *number);
void	ft_free_dict(t_d_a *da);

char	*ft_get_scale(int index);

t_d_a	*init_da(int line_count);

int		get_pos(int i, int first_len);
int		get_clen(int i, int first_len);
char	*ft_convert(char *number, t_d_a *da);
char	*ft_convert_group(int n, t_d_a *da);
#endif
