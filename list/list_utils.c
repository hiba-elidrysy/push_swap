/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/09 15:50:58 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	delete_list(t_list *head)
{
	t_list	*tmp;

	while (head)
	{
		tmp = head->next;
		free(head);
		head = tmp;
	}
}

t_list	*new_list(int *tab, int size)
{
	t_list	*head;
	t_list	*node;
	int		i;

	i = 0;
	head = NULL;
	if (!tab || size <= 0)
		return (NULL);
	while (i < size)
	{
		node = new_node(tab[i]);
		if (!node)
		{
			delete_list(head);
			return (NULL);
		}
		add_back(&head, node);
		i++;
	}
	return (head);
}

int	list_size(t_list *head)
{
	int	count;

	count = 0;
	while (head)
	{
		count++;
		head = head->next;
	}
	return (count);
}

void	show_list(t_list *head)
{
	ft_printf("top : ", 1);
	while (head)
	{
		ft_printf("| %d | -> ", 1, head->data);
		head = head->next;
	}
	ft_printf("NULL : bottom\n", 1);
}
