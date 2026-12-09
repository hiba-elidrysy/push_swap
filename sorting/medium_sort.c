/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/07 16:57:00 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	put_chunks(t_list **heada, t_list **headb, int *ops)
{
	t_chunk	chunk;
	int		size;

	size = list_size(*heada);
	init_chunk(&chunk, size);
	while (chunk.num-- > 0)
	{
		chunk.tmp = chunk.size;
		while (*heada && chunk.tmp > 0)
		{
			if (in_range((*heada)->rank, chunk.min,
					chunk.min + chunk.size - 1))
			{
				ops[PB] += pb(heada, headb);
				chunk.tmp--;
			}
			else
				ops[RA] += ra(heada);
		}
		chunk.min += chunk.size;
	}
}

void	medium_sort(t_list **heada, t_list **headb, int *ops)
{
	int	size;
	int	rank;

	size = list_size(*heada);
	rank_it(*heada);
	put_chunks(heada, headb, ops);
	rank = size;
	while (*headb)
	{
		rotate_to(headb, find_pos(*headb, rank - 1), ops);
		ops[PA] += pa(heada, headb);
		rank--;
	}
}
