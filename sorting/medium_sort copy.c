#include "push_swap.h"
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

static int	find_max(t_list *head, int size)
{
	int	i;
	int	pos;
	int	max;

	i = 0;
	pos = 0;
	max = head->data;
	while (head && size > 0)
	{
		if (head->data > max)
		{
			max = head->data;
			pos = i;
		}
		head = head->next;
        size--;
		i++;
	}
	return (pos);
}

static int	rotate_to(t_list **headb, t_list **heada, int pos)
{
	int	ops;
	int	size;

	ops = 0;
	size = list_size(*headb);
	if (pos > size / 2)
	{
		pos = size - pos;
		while (pos > 0)
        {
			ops += RRB;
            pos--;
        }
	}
	else
	{
		while (pos > 0)
        {
			ops += RB;
            pos--;
        }
	}
	return (ops);
}

int count_chunk_size(int size, int num_chunks)
{
    if (size % num_chunks == 0)
        return (size / num_chunks);
    return ((size / num_chunks) + 1);
}

int medium_sort(t_list **heada, t_list **headb)
{
    int num_chunks;
    int size;
    int chunk_size;
    int chunk;
    int min;
    int max;
    int ops;
    int tmp_size;
    t_list *tmp;


    // phase 1 : add to each element of the list its rank to make the chunking easier and then puting the chunks in stack b
    ops = 0;
    size = list_size(*heada);
    num_chunks = count_chunks(size);
    chunk_size = count_chunk_size(size, num_chunks);
    // printf("num chunks : %d and chunk size : %d\n", num_chunks, chunk_size);

    rank_it(*heada);


    // reviewing the rank function
    // tmp = *heada;
    // while (tmp)
    // {
    //     printf("data : %d and rank : %d\n", tmp->data, tmp->rank);
    //     tmp = tmp->next;
    // }



    chunk = 1;
    min = 0;
    max = min + chunk_size - 1;
    while(chunk <= num_chunks)
    {
        // printf("chunk %d=====\n", chunk);
        // printf("min %d max %d\n", min, max);
        tmp_size = chunk_size;
        while(*heada && tmp_size > 0)
        {
            if(in_range((*heada)->rank, min, max))
            {
                ops += PB;
                tmp_size--;
            }
            else
                ops += RA;
        }
        // show_list(*headb);
        min += chunk_size;
        max = min + chunk_size - 1;
        chunk++;
    }

    // tmp = *headb;
    // while (tmp)
    // {
    //     ft_printf("data : %d and rank : %d\n", tmp->data, tmp->rank);
    //     tmp = tmp->next;
    // }


    // phase 2: finding the max in each chunk then put it in stack a, we repeat this until the chunk in empty then we move to the next one utill the stack b is empty
    while (*headb)
    {
        ops += rotate_to(headb, heada, find_max(*headb, list_size(*headb)));
        ops += PA;
    }


    // tmp = *heada;
    // while (tmp)
    // {
    //     ft_printf("data : %d and rank : %d\n", tmp->data, tmp->rank);
    //     tmp = tmp->next;
    // }

    return (ops);
}











// version 1
// int num_chunks(int size)
// {
//     int i;
//     i = 1;
//     while(i <= size)
//     {
//         if(i * i >= size)
//             return (i);
//         i++;
//     }
//     return(i);
// }
// void find_min(t_list *head, int *min)
// {
//     *min = head->data;
//     while(head)
//     {
//         if (head->data < *min)
//             *min = head->data;
//         head = head->next;
//     }
// }
// int in_chunk(int x, int min, int max)
// {
//     if (x >= min && x <= max)
//         return (1);
//     return (0);
// }
// int medium_sort(t_list **heada, t_list **headb)
// {
//     int size;
//     int ops;
//     int size_a;
//     int chunks;
//     int chunk;
//     int min;
//     int max;
//     int i;
//     int tmp;
//     ops = 0;
//     size = list_size(*heada);
//     printf("size : %d\n", size);
//     chunks = num_chunks(size);
// 	printf("num of chunks %d\n", chunks);
//     chunk = 1;
//     find_min(*heada, &min);
//     if (size % chunks != 0)
//         i = (size / chunks) + 1;
//     else
//         i = size / chunks;
//     tmp = i;
//     max = min + i - 1;
//     while(*heada && chunk <= chunks)
//     {
//         ft_printf("i : %d\n", i);
//         ft_printf("max : %d\n", max);
//         ft_printf("min : %d\n", min);
//         size_a = list_size(*heada);
//         while(*heada && size_a > 0 && i > 0)
//         {
//             if(in_chunk((*heada)->data, min, max))
//             {
//                 ops += PB;
//                 i--;
//             }
//             else
//                 ops += RA;
//             size_a--;
//         }
//         i = tmp;
//         min = min + tmp;
//         max = max + tmp;
//         chunk++;
//     }
//     ft_printf("========\n");
//     show_list(*headb);
//     return (ops);
// }




//version 2 claude
// int	num_chunks(int size)
// {
// 	int	i;

// 	i = 1;
// 	while (i * i < size)
// 		i++;
// 	return (i);
// }

// static int	count_smaller(t_list *head, int x)
// {
// 	int	n;

// 	n = 0;
// 	while (head)
// 	{
// 		if (head->data < x)
// 			n++;
// 		head = head->next;
// 	}
// 	return (n);
// }

// int	in_chunk(int x, int min, int max)
// {
// 	if (x >= min && x <= max)
// 		return (1);
// 	return (0);
// }

// static int	push_chunk(t_list **heada, t_list **headb, int min, int count)
// {
// 	int	ops;
// 	int	max;
// 	int	rank;

// 	ops = 0;
// 	max = min + count - 1;
// 	while (count > 0)
// 	{
// 		rank = count_smaller(*heada, (*heada)->data);
// 		rank += count_smaller(*headb, (*heada)->data);
// 		if (in_chunk(rank, min, max))
// 		{
// 			ops += PB;
// 			count--;
// 		}
// 		else
// 			ops += RA;
// 	}
// 	return (ops);
// }
// static int	find_max(t_list *head)
// {
// 	int	i;
// 	int	pos;
// 	int	max;

// 	i = 0;
// 	pos = 0;
// 	max = head->data;
// 	while (head)
// 	{
// 		if (head->data > max)
// 		{
// 			max = head->data;
// 			pos = i;
// 		}
// 		head = head->next;
// 		i++;
// 	}
// 	return (pos);
// }

// static int	rotate_to(t_list **heada, t_list **headb, int idx)
// {
// 	int	size;
// 	int	ops;

// 	size = list_size(*headb);
// 	ops = 0;
// 	if (idx <= size / 2)
// 	{
// 		while (idx-- > 0)
// 			ops += RB;
// 	}
// 	else
// 	{
// 		idx = size - idx;
// 		while (idx-- > 0)
// 			ops += RRB;
// 	}
// 	return (ops);
// }

// int	medium_sort(t_list **heada, t_list **headb)
// {
// 	int	size;
// 	int	ops;
// 	int	chunk_size;
// 	int	min;
// 	int	count;
//     int chunks;

// 	ops = 0;
// 	size = list_size(*heada);
//     chunks = num_chunks(size);
// 	chunk_size = (size + chunks - 1) / chunks;
// 	min = 0;
// 	while (min < size)
// 	{
// 		count = chunk_size;
// 		if (min + count > size)
// 			count = size - min;
// 		ops += push_chunk(heada, headb, min, count);
// 		min += chunk_size;
// 	}
// 	while (*headb)
// 	{
// 		ops += rotate_to(heada, headb, find_max(*headb));
// 		ops += PA;
// 	}
// 	return (ops);
// }