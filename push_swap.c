/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/07 16:57:00 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_swap(t_list **head, int c)
{
	t_list	*tmp;

	if (!(*head) || !(*head)->next)
		return (0);
	tmp = (*head)->next;
	(*head)->next = tmp->next;
	tmp->next = *head;
	*head = tmp;
	if (c == 'a')
		ft_printf("sa\n", 1);
	else if (c == 'b')
		ft_printf("sb\n", 1);
	return (1);
}

int	ft_push(t_list **h1, t_list **h2, int c)
{
	t_list	*tmp;

	if (!(*h2))
		return (0);
	tmp = *h2;
	*h2 = (*h2)->next;
	tmp->next = NULL;
	add_front(h1, tmp);
	if (c == 'a')
		ft_printf("pa\n", 1);
	else if (c == 'b')
		ft_printf("pb\n", 1);
	return (1);
}

int	ft_rotate(t_list **head, int c)
{
	t_list	*last;
	t_list	*next;

	if (!(*head) || !((*head)->next))
		return (0);
	last = *head;
	while (last->next)
		last = last->next;
	next = (*head)->next;
	(*head)->next = NULL;
	last->next = *head;
	*head = next;
	if (c == 'a')
		ft_printf("ra\n", 1);
	else if (c == 'b')
		ft_printf("rb\n", 1);
	return (1);
}

int	ft_reverse_rotate(t_list **head, int c)
{
	t_list	*last;
	t_list	*prev;

	if (!(*head) || !((*head)->next))
		return (0);
	last = *head;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	prev->next = NULL;
	last->next = *head;
	*head = last;
	if (c == 'a')
		ft_printf("rra\n", 1);
	else if (c == 'b')
		ft_printf("rrb\n", 1);
	return (1);
}
