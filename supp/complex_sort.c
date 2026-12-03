#include "push_swap.h"

void get_digit(t_list *head)
{
    while(head)
    {
        if(head->rank != 0)
        {
            head->digit = head->rank % 10;
            head->rank = head->rank / 10;
        }
        else
            head->digit = 0;
        head = head->next;
    }
}

int count_digits(int nbr)
{
    int count;

    count = 0;
    while (nbr > 0)
    {
        count++;
        nbr /= 10;
    }
    return (count);
}


static int	find_pos(t_list *head, int rank)
{
	int	pos;

	pos = 0;
	while (head && head->digit != rank)
	{
		head = head->next;
		pos++;
	}
	return (pos);
}

void    complex_sort(t_list **heada, t_list **headb, int *ops)
{
    int size;
    int count;
    int tmp;
    t_list *t;

    (void) ops;
    (void) headb;
    rank_it(*heada);
    size = list_size(*heada);
    count = count_digits(size);
    printf("count : %d\n", count);


    while(count > 0)
    {
        get_digit(*heada);
        t = *heada;
        while(t)
        {
            printf("digit %d rank %d\n",t->digit, t->rank);
            t = t->next;
        }
        show_list(*heada);
        tmp = 0;
        while(*heada)
        {
            rotate_to(headb, find_pos(*heada, tmp),ops);
            ops[PB] += pb(heada, headb);
            tmp++;
        }
        t = *headb;
        while(t)
        {
            printf("digit %d rank %d\n",t->digit, t->rank);
            t = t->next;
        }
        count--;

    }
    show_list(*headb);
}