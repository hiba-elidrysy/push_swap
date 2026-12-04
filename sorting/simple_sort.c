#include "../push_swap.h"

// insertion sort
static int	find_max(t_list *head)
{
	int	i;
	int	pos;
	int	max;

	i = 0;
	pos = 0;
	max = head->data;
	while (head)
	{
		if (head->data > max)
		{
			max = head->data;
			pos = i;
		}
		head = head->next;
		i++;
	}
	return (pos);
}

static int	fits(int last, int top, int x)
{
	if (last > top)
		return (last >= x && x >= top);
	return (x >= top || x <= last);
}

static int	fit_index(t_list *head, int x)
{
	t_list	*cur;
	t_list	*last;
	int		bottom;
	int		i;

	last = head;
	while (last->next)
		last = last->next;
	bottom = last->data;
	cur = head;
	i = 0;
	while (cur->next && !fits(bottom, cur->data, x))
	{
		bottom = cur->data;
		cur = cur->next;
		i++;
	}
	return (i);
}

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

void set_zero(int *ops)
{
	int i;

	i = 0;
	while (i < 12)
		ops[i++] = 0;
}

void	simple_sort(t_list **heada, t_list **headb, int *ops)
{
	if (*heada)
		ops[PB] += pb(heada, headb);
	while (*heada)
	{
		rotate_to(headb, fit_index(*headb, (*heada)->data), ops);
		ops[PB] += pb(heada, headb);
	}
	if (*headb)
		rotate_to(headb, find_max(*headb), ops);
	while (*headb)
		ops[PA] += pa(heada, headb);
}
