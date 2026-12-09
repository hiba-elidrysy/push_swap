/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/07 16:57:00 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	get_digit(t_list *head)
{
	while (head)
	{
		if (head->rank != 0)
		{
			head->digit = head->rank % 2;
			head->rank = head->rank / 2;
		}
		else
			head->digit = 0;
		head = head->next;
	}
}

int	count_digits(int nbr)
{
	int	count;

	count = 0;
	while (nbr > 0)
	{
		count++;
		nbr /= 2;
	}
	return (count);
}

void	complex_sort(t_list **heada, t_list **headb, int *ops)
{
	int	size;
	int	count;
	int	i;

	rank_it(*heada);
	size = list_size(*heada);
	count = count_digits(size - 1);
	while (count > 0)
	{
		get_digit(*heada);
		i = 0;
		while (i < size)
		{
			if ((*heada)->digit == 0)
				ops[PB] += pb(heada, headb);
			else
				ops[RA] += ra(heada);
			i++;
		}
		while (*headb)
			ops[PA] += pa(heada, headb);
		count--;
	}
}
