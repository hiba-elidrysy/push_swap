/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/07 18:36:35 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ra(t_list **heada)
{
	return (ft_rotate(heada, 'a'));
}

int	rb(t_list **headb)
{
	return (ft_rotate(headb, 'b'));
}

int	rr(t_list **heada, t_list **headb)
{
	if (list_size(*heada) < 2 || list_size(*headb) < 2)
		return (0);
	ft_rotate(heada, 0);
	ft_rotate(headb, 0);
	ft_printf("rr\n", 1);
	return (1);
}
