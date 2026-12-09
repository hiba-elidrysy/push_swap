/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_reverse.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/07 18:36:29 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	rra(t_list **heada)
{
	return (ft_reverse_rotate(heada, 'a'));
}

int	rrb(t_list **headb)
{
	return (ft_reverse_rotate(headb, 'b'));
}

int	rrr(t_list **heada, t_list **headb)
{
	if (list_size(*heada) < 2 || list_size(*headb) < 2)
		return (0);
	ft_reverse_rotate(heada, 0);
	ft_reverse_rotate(headb, 0);
	ft_printf("rrr\n", 1);
	return (1);
}
