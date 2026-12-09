/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/09 15:43:52 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	find_max(t_list *head)
{
	int	i;
	int	pos;
	int	max;

	i = 0;
	pos = 0;
	max = head->data;
	while (head)
	{
		if (head->data > max)
		{
			max = head->data;
			pos = i;
		}
		head = head->next;
		i++;
	}
	return (pos);
}

static int	find_min(t_list *head)
{
	int	i;
	int	pos;
	int	min;

	i = 0;
	pos = 0;
	min = head->data;
	while (head)
	{
		if (head->data < min)
		{
			min = head->data;
			pos = i;
		}
		head = head->next;
		i++;
	}
	return (pos);
}

void	simple_sort(t_list **heada, t_list **headb, int *ops)
{
	while (*heada)
	{
		rotate_to(heada, find_min(*heada), ops);
		ops[PB] += pb(heada, headb);
	}
	if (*headb)
		rotate_to(headb, find_max(*headb), ops);
	while (*headb)
		ops[PA] += pa(heada, headb);
}
