/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_swap.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/07 18:36:39 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	sa(t_list **heada)
{
	return (ft_swap(heada, 'a'));
}

int	sb(t_list **headb)
{
	return (ft_swap(headb, 'b'));
}

int	ss(t_list **heada, t_list **headb)
{
	if (list_size(*heada) < 2 || list_size(*headb) < 2)
		return (0);
	ft_swap(heada, 0);
	ft_swap(headb, 0);
	ft_printf("ss\n", 1);
	return (1);
}
