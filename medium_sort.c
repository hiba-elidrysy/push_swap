#include "push_swap.h"

int count_chunks(int size)
{
    int i;
    i = 1;
    while(i <= size)
    {
        if(i * i >= size)
            return (i);
        i++;
    }
    return (i);
}

int count_smaller(t_list *head, int data)
{
    int count;

    count = 0;
    while (head)
    {
        if(head->data < data)
            count++;
        head = head->next;
    }
    return (count);
}

void rank_it(t_list *head)
{
    t_list *tmp;

    tmp = head;
    while(head)
    {
        head->rank = count_smaller(tmp, head->data);
        head = head->next;
    }
}

int in_range(int rank, int min, int max)
{
    if(rank >= min && rank <= max)
        return (1);
    return (0);
}

int count_chunk_size(int size, int num_chunks)
{
    if (size % num_chunks == 0)
        return (size / num_chunks);
    return ((size / num_chunks) + 1);
}

int put_chunks(t_list **heada, t_list **headb, int *num_chunks, int *chunk_size)
{
    int ops;
    int chunk;
    int min;
    int tmp_size;

    ops = 0;
    chunk = 1;
    min = 0;
    while(chunk++ <= *num_chunks)
    {
        tmp_size = *chunk_size;
        while(*heada && tmp_size > 0)
        {
            if(in_range((*heada)->rank, min, min + *chunk_size - 1))
            {
                ops += PB;
                tmp_size--;
            }
            else
                ops += RA;
        }
        min += *chunk_size;
    }
    return (ops);
}

int	find_pos(t_list *head, int rank)
{
	int	pos;

	pos = 0;
	while (head && head->rank != rank)
	{
		head = head->next;
		pos++;
	}
	return (pos);
}

int medium_sort(t_list **heada, t_list **headb)
{
    int num_chunks;
    int size;
    int chunk_size;
    int ops;
    int rank;
    // phase 1 : add to each element of the list its rank to make the chunking easier and then puting the chunks in stack b
    size = list_size(*heada);
    num_chunks = count_chunks(size);
    chunk_size = count_chunk_size(size, num_chunks);
    rank_it(*heada);
    ops = put_chunks(heada, headb, &num_chunks, &chunk_size);
    // phase 2: finding the max in each chunk then put it in stack a, we repeat this until the chunk in empty then we move to the next one utill the stack b is empty
    rank = size;
    while (*headb)
    {
        ops += rotate_to(headb, find_pos(*headb, rank - 1));
        ops += PA;
        rank--;
    }
    return (ops);
}
