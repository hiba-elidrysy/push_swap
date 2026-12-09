/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/07 16:57:00 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(t_list *head)
{
	int		mistakes;
	int		total_pairs;
	t_list	*next;

	if (!head)
		return (0);
	mistakes = 0;
	total_pairs = 0;
	while (head)
	{
		next = head->next;
		while (next)
		{
			total_pairs++;
			if (head->data > next->data)
				mistakes++;
			next = next->next;
		}
		head = head->next;
	}
	if (total_pairs == 0)
		return (0);
	return ((float)mistakes / total_pairs);
}
