/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/07 16:57:00 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate_to(t_list **headb, int pos, int *ops)
{
	int	size;

	size = list_size(*headb);
	if (pos > size / 2)
	{
		pos = size - pos;
		while (pos > 0)
		{
			ops[RRB] += rrb(headb);
			pos--;
		}
	}
	else
	{
		while (pos > 0)
		{
			ops[RB] += rb(headb);
			pos--;
		}
	}
}

void	set_zero(int *ops)
{
	int	i;

	i = 0;
	while (i < 12)
		ops[i++] = 0;
}
