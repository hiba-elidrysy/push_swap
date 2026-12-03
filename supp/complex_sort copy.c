#include "push_swap.h"

void get_digit(t_list *head)
{
    while(head)
    {
        if(head->rank != 0)
        {
            head->digit = head->rank % 2;
            head->rank = head->rank / 2;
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
        nbr /= 2;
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

int count_one(t_list *head)
{
    int count;

    count = 0;
    while (head)
    {
        if(head->digit == 1)
            count++;
        head = head->next;
    }
    return(count);
}

int count_zero(t_list *head)
{
    int count;

    count = 0;
    while (head)
    {
        if(head->digit == 0)
            count++;
        head = head->next;
    }
    return(count);
}

static void	rotate_too(t_list **heada, int pos, int *ops)
{
	int	size;

	size = list_size(*heada);
	if (pos > size / 2)
	{
		pos = size - pos;
		while (pos > 0)
        {
			ops[RRA] += rra(heada);
            pos--;
        }
	}
	else
	{
		while (pos > 0)
        {
			ops[RA] += ra(heada);
            pos--;
        }
	}
}

void    complex_sort(t_list **heada, t_list **headb, int *ops)
{
    int size;
    int count;
    int tab[2];
    // t_list *tmp;

    // (void) headb;
    rank_it(*heada);
    size = list_size(*heada);
    count = count_digits(size);
    printf("count : %d\n", count);

    
    // while(count > 0)
    // {
    //     printf("count %d\n", count);
    //     get_digit(*heada);
    //     tmp = *heada;
    //     while(tmp)
    //     {
    //         printf("digit : %d rank : %d\n",tmp->digit, tmp->rank);
    //         tmp = tmp->next;
    //     }
    //     count--;
    // }

    while(count > 0)
    {
        get_digit(*heada);
        tab[1] = count_one(*heada);
        tab[0] = count_zero(*heada);
        printf("zero %d one %d\n", tab[0], tab[1]);

        while(tab[0] > 0)
        {
            rotate_too(heada, find_pos(*heada, 0), ops);
            ops[PB] += pb(heada, headb);
            tab[0]--;
        }
        while(tab[1] > 0)
        {
            rotate_too(heada, find_pos(*heada, 1), ops);
            ops[PB] += pb(heada, headb);
            tab[1]--;
        }

        while(*headb)
            ops[PA] += pa(heada, headb);

        // tmp = *heada;
        // while(tmp)
        // {
        //     printf("digit : %d rank : %d\n",tmp->digit, tmp->rank);
        //     tmp = tmp->next;
        // }
        // printf("======\n");
        
        count--;
    }

    // show_list(*heada);
}