/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/09 15:50:47 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	num_free(char **num, int k)
{
	int	i;

	i = 0;
	while (i < k)
		free(num[i++]);
	free(num);
}

int	verify_dup(char **num, int k)
{
	int	i;

	i = 0;
	while (i < k)
	{
		if (!ft_strcmp(num[i], num[k]))
			return (1);
		i++;
	}
	return (0);
}

int	verify_dup_int(int *tab, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] == tab[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

void	free_char_nums(char **str)
{
	int	i;

	i = 0;
	while (str[i])
		free(str[i++]);
	free(str);
}
