/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/09 15:51:03 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_list	*new_node(int data)
{
	t_list	*new;

	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->data = data;
	new->rank = 0;
	new->digit = 0;
	new->next = NULL;
	return (new);
}

void	add_front(t_list **head, t_list *new)
{
	if (!new)
		return ;
	new->next = *head;
	*head = new;
}

void	add_back(t_list **head, t_list *new)
{
	t_list	*tmp;

	if (!new)
		return ;
	if (!(*head))
	{
		*head = new;
		return ;
	}
	tmp = *head;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = new;
}

void	delete_front(t_list **head)
{
	t_list	*tmp;

	if (!(*head))
		return ;
	tmp = *head;
	*head = (*head)->next;
	free(tmp);
}
