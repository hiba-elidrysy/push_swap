/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/07 16:57:00 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	count_chunks(int size)
{
	int	i;

	i = 1;
	while (i <= size)
	{
		if (i * i >= size)
			return (i);
		i++;
	}
	return (i);
}

int	in_range(int rank, int min, int max)
{
	if (rank >= min && rank <= max)
		return (1);
	return (0);
}

int	count_chunk_size(int size, int num_chunks)
{
	if (size % num_chunks == 0)
		return (size / num_chunks);
	return ((size / num_chunks) + 1);
}

void	init_chunk(t_chunk *chunk, int size)
{
	chunk->num = count_chunks(size);
	chunk->size = count_chunk_size(size, chunk->num);
	chunk->min = 0;
	chunk->tmp = 0;
}
