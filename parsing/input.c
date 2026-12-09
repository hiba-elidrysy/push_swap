/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/09 16:35:31 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_valid(const char *str)
{
	char	**tab;
	int		i;

	tab = ft_split(str);
	if (!tab)
		return (0);
	i = 0;
	while (tab[i])
		i++;
	num_free(tab, i);
	return (1);
}

int	join_len(const char **str, int count, int pos)
{
	int	i;
	int	len;

	i = pos;
	len = 0;
	while (i < count)
	{
		if (!is_valid(str[i]))
			return (-1);
		len += ft_strlen(str[i]) + 1;
		i++;
	}
	return (len);
}

void	join_copy(const char **str, int count, int pos, char *total)
{
	int	i;
	int	j;
	int	k;

	i = pos;
	k = 0;
	while (i < count)
	{
		j = 0;
		while (str[i][j])
			total[k++] = str[i][j++];
		total[k++] = ' ';
		i++;
	}
	total[k] = '\0';
}

char	*ft_strjoin(const char **str, int count, int pos)
{
	int		len;
	char	*total;

	len = join_len(str, count, pos);
	if (len < 0)
		return (NULL);
	total = malloc(len + 1);
	if (!total)
		return (NULL);
	join_copy(str, count, pos, total);
	return (total);
}

char	**get_input(int argc, char **argv, t_state *st)
{
	char	*total;
	char	**str;

	total = build_total(argc, argv, st);
	if (!total)
		return (NULL);
	str = ft_split(total);
	st->count = count_char_numbers(total);
	free(total);
	return (str);
}
