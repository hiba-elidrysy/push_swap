/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/07 16:57:00 by hel-idry         ###   ########.fr       */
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

static int	fits(int last, int top, int x)
{
	if (last > top)
		return (last >= x && x >= top);
	return (x >= top || x <= last);
}

static int	fit_index(t_list *head, int x)
{
	t_list	*cur;
	t_list	*last;
	int		bottom;
	int		i;

	last = head;
	while (last->next)
		last = last->next;
	bottom = last->data;
	cur = head;
	i = 0;
	while (cur->next && !fits(bottom, cur->data, x))
	{
		bottom = cur->data;
		cur = cur->next;
		i++;
	}
	return (i);
}

void	simple_sort(t_list **heada, t_list **headb, int *ops)
{
	if (*heada)
		ops[PB] += pb(heada, headb);
	while (*heada)
	{
		rotate_to(headb, fit_index(*headb, (*heada)->data), ops);
		ops[PB] += pb(heada, headb);
	}
	if (*headb)
		rotate_to(headb, find_max(*headb), ops);
	while (*headb)
		ops[PA] += pa(heada, headb);
}
