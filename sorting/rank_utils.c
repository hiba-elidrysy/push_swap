/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rank_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/07 16:57:00 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	count_smaller(t_list *head, int data)
{
	int	count;

	count = 0;
	while (head)
	{
		if (head->data < data)
			count++;
		head = head->next;
	}
	return (count);
}

void	rank_it(t_list *head)
{
	t_list	*tmp;

	tmp = head;
	while (head)
	{
		head->rank = count_smaller(tmp, head->data);
		head = head->next;
	}
}

int	find_pos(t_list *head, int rank)
{
	int	pos;

	pos = 0;
	while (head && head->rank != rank)
	{
		head = head->next;
		pos++;
	}
	return (pos);
}
