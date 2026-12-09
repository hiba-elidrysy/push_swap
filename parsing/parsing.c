/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/09 15:50:53 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	count_char_numbers(const char *str)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (!str[i])
			break ;
		if (str[i] == '-' || str[i] == '+')
			i++;
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		count++;
		while (str[i] >= '0' && str[i] <= '9')
			i++;
		if (str[i] && str[i] != ' ')
			return (0);
	}
	return (count);
}

char	*put_char_number(const char *str, int *i)
{
	int		count;
	int		j;
	int		k;
	char	*nbr;

	count = 0;
	j = *i;
	if (str[*i] == '-' || str[*i] == '+')
	{
		count++;
		(*i)++;
	}
	while (str[*i] >= '0' && str[*i] <= '9')
	{
		count++;
		(*i)++;
	}
	nbr = malloc(count + 1);
	if (!nbr)
		return (NULL);
	nbr[count] = '\0';
	k = 0;
	while (k < count)
		nbr[k++] = str[j++];
	return (nbr);
}

static int	fill_split(const char *str, char **nbr, int count)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (j < count)
	{
		while (str[i] == ' ')
			i++;
		nbr[j] = put_char_number(str, &i);
		if (!nbr[j])
		{
			num_free(nbr, j);
			return (0);
		}
		if (j > 0 && verify_dup(nbr, j))
		{
			ft_printf("Error\n", 2);
			num_free(nbr, j + 1);
			return (0);
		}
		j++;
	}
	return (1);
}

char	**ft_split(const char *str)
{
	int		count;
	char	**nbr;

	count = count_char_numbers(str);
	if (count == 0)
	{
		ft_printf("Error\n", 2);
		return (NULL);
	}
	nbr = malloc(sizeof(char *) * (count + 1));
	if (!nbr)
		return (NULL);
	nbr[count] = NULL;
	if (!fill_split(str, nbr, count))
		return (NULL);
	return (nbr);
}
