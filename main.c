#include "push_swap.h"

void free_char_nums(char **str)
{
    int i;

    i = 0;
    while(str[i])
        free(str[i++]);
    free(str);
}

void ft_putchar_err(char *str)
{
    while(*str)
        write (2, str++, 1);
}
void    ft_putnum_float(float nbr)
{
    int num;
    char *str;
    char *buff;
    int i;

    num = nbr * 10000;

    str = ft_itoa(num);
    buff = malloc(6 * sizeof(char));
    // printf("fffffffff %f nnnnnnnnn %d\n", nbr, num);
    if (!buff)
        return ;
    buff[5] = '\0';
    i = 0;
    while(i < 5)
    {
        if(i == 2)
            buff[i++] = '.';
        else
            buff[i++] = *str++;
        // printf("buff : %s\n", buff);
    }
    ft_printf("%s%%\n", 2, buff);
}

void show_bench(float disorder, t_mode flag, int *ops)
{
    ft_printf("[bench] disorder:  ", 2);
    if (disorder == 0)
        ft_printf("00.00%%\n", 2);
    else if (disorder == 1)
        ft_printf("100.00%%\n", 2);
    else
        ft_putnum_float(disorder);
    ft_printf("[bench] strategy:  ", 2);
    if (flag == noflag || flag == adaptive)
    {
        ft_printf("Adaptive / ", 2);
        if(disorder < 0.2)
            ft_printf("O(n²)\n", 2);
        else if (disorder >= 0.2 && disorder < 0.5)
            ft_printf("O(n√n)\n", 2);
        else
            ft_printf("O(n log n)\n", 2);
    }
    else if(flag == simple)
        ft_printf("Simple / O(n²)\n", 2);
    else if (flag == medium)
        ft_printf("Medium / O(n√n)\n", 2);
    else
        ft_printf("Complex / O(n log n)\n", 2);
    ft_printf("[bench] total_ops:  %d\n", 2, ops[ALL]);
    ft_printf("[bench] sa:  %d  sb:  %d  ss:  %d  pa:  %d  pb:  %d\n", 2, ops[SA], ops[SB], ops[SS], ops[PA], ops[PB]);
    ft_printf("[bench] ra:  %d  rb:  %d  rr:  %d  rra:  %d  rrb:  %d  rrr:  %d\n", 2, ops[RA], ops[RB], ops[RR], ops[RRA], ops[RRB], ops[RRR]);

}

int main(int argc, char **argv)
{
    char **str = NULL;
    int i;
    int count;
    char *total;
    int *num;
    t_list *heada;
    t_list *headb;
    int *ops;
    t_mode flags;
    int is_bench;
    float disorder;

    is_bench = 0;
    
    if (argc < 2)
    {
        return (0);
    }

	ops = malloc(sizeof(int) * 12);
	if (!ops)
		return (0);
	set_zero(ops);


    heada = NULL;
    headb = NULL;
    flags = is_flag(argv[1]);
    // ft_printf("flags 1: %d\n", flags);

    if(flags == bench)
    {
        is_bench = 1;
        flags = is_flag(argv[2]);
        if(flags >= 0 && flags <= 4)
            total = ft_strjoin((const char**)argv, argc, 3);
        else
        {
            // printf("it is not a flag!\n");
            total = ft_strjoin((const char**)argv, argc, 2);
            flags = 4;
        }
    }
    else if(flags >= 0 && flags <= 4)
    {
        flags = is_flag(argv[2]);
        if(flags == bench)
        {
            is_bench = 1;
            total = ft_strjoin((const char**)argv, argc, 3);
        }
        else
        {
            // printf("it is not a flag!\n");
            total = ft_strjoin((const char**)argv, argc, 2);
            flags = is_flag(argv[1]);
        }
    }
    else
    {
        // printf("it is not a flag!\n");
        total = ft_strjoin((const char**)argv, argc, 1);
        flags = 4;
    }

    // ft_printf("flags 2: %u\n", flags);
    if(!total)
        return (0);
    str = ft_split(total);
    if (!str)
    {
        free(total);
        return (0);
    }
    count = count_char_numbers(total);
    free(total);
    num = malloc(count * sizeof(int));
    if (!num)
    {
        free_char_nums(str);
        return (0);
    }
    i = 0;
    while(str[i])
    {
        num[i] = ft_atoi(str[i]);
        i++;
    }
    free_char_nums(str);    

    heada = new_list(num, count);
    free(num);
    // ft_printf("-----Before sorting------\n", 1);
    // show_list(heada);
    disorder = compute_disorder(heada);
    // printf("disorder after sorting %f\n", disorder);

    if (compute_disorder(heada) == 0)
    {
        delete_list(heada);
        delete_list(headb);
        free(ops);
        return (0);
    }

    // ft_printf("flag %d\n", flags);
    // ft_printf("-----After sorting------\n", 1);
    ft_sorting(&heada, &headb, flags, ops);
    // show_list(heada);
    // show_list(headb);
    
    i = 0;
    while (i < 11)
        ops[11] += ops[i++];
    // (void)ops;
    // ft_printf("number of ops : %d\n", 1,ops[ALL]);
    // ft_printf("size of stack a : %d\n", 1,list_size(heada));
    // printf("disorder after sorting %f\n", compute_disorder(heada));
    // printf("bench %d\n", is_bench);


    if (is_bench)
        show_bench(disorder, flags, ops);

    // show_list(heada);
    delete_list(heada);
    delete_list(headb);
    free(ops);
    return (0);
}



// int main(int argc, char **argv)
// {
//     char **str = NULL;
//     int i;
//     int count;
//     char *total;
//     int *num;
    
//     total = ft_strjoin((const char**)argv, argc);
//     count = count_nbr(total);
//     if (total)
//         str = ft_split(total);
//     num = malloc(count * sizeof(int));
//     i = 0;
//     while(str[i])
//     {
//         num[i] = ft_atoi(str[i]);
//         i++;
//     }
//     i = 0;
//     while(i < count)
//         ft_printf("num %d\n", num[i++]);
    
//     return (0);
// }






// int main(int argc, char **argv)
// {
//     char **str = NULL;
//     int i;
//     int count;
//     char *total;
    
//     total = ft_strjoin((const char**)argv, argc);
//     count = count_nbr(total);
//     // printf("main total : %s\n", total);
//     if (total)
//         str = ft_split(total);
//     // printf("test : %s\n", *(str + 1));
//     // (void)argc;
//     // (void)argv;
//     i = 0;
//     if (!str)
//         return (0);
//     while(str[i])
//     {
//         printf("%s\n", str[i]);
//         i++;
//     }
    
//     return (0);
// }







// int main()
// {
//     t_list  *heada;
//     t_list  *headb;
//     t_list  *n;
//     int num = 0;
//     int tab1[] = {2, 0, 5, -1};
//     // int tab1[] = {5, -1, 0, 2};
//     // int tab1[] = {-1, -8, 5, 6, 1};
//     // int tab1[] = {5, 4, 3, 2, 1 , 0};
//     // int tab1[] = {12, 9, 1, 0, 3 , -4, 100};
//     // int tab1[] = {5, 4, 3, 2, 1};
//     // int tab1[] = {1, 2, 3, 4, 5};


//     int size1 = sizeof(tab1) / sizeof(int);

//     heada = new_list(tab1, size1);
//     headb = NULL;
//     n = heada;
//     printf("----------stack a---------\n");
//     printf("top : ");
//     while(n)
//     {
//         printf("| %d | -> ", n->data);
//         n = n->next;
//     }
//     printf("NULL : bottom\n");
//     printf("list size a : %d\n", list_size(heada));

//     printf("----------insert sort---------\n");
//     num = insert_sort(&heada, &headb);
//     n = heada;
//     printf("----------stack a---------\n");
//     printf("top : ");
//     while(n)
//     {
//         printf("| %d | -> ", n->data);
//         n = n->next;
//     }
//     printf("NULL : bottom\n");
//     printf("list size a : %d\n", list_size(heada));

//     printf("ops number : %d\n", num);
//     delete_list(heada);
//     delete_list(headb);
//     return (0);
// }






// int main()
// {
//     int tab[] = {5, -1, 0, 2, 10, -8, 4};
    
//     insertion_sort(tab, 7);
//     int i;

//     i = 0;

//     while (i < 7)
//     {
//         printf("num : %d\n", tab[i]);
//         i++;
//     }
//     return (0);
// }













// int main()
// {
//     t_list  *heada;
//     t_list  *headb;
//     t_list  *n;
//     int tab1[] = {5, -1, 0, 2};
//     // int tab2[] = {2, 7 , -8, 1, 20};
//     int size1 = sizeof(tab1) / sizeof(int);

//     heada = new_list(tab1, size1);
//     headb = NULL;
//     n = heada;
//     printf("----------stack a---------\n");
//     printf("top : ");
//     while(n)
//     {
//         printf("| %d | -> ", n->data);
//         n = n->next;
//     }
//     printf("NULL : bottom\n");
//     printf("list size a : %d\n", list_size(heada));

//     printf("----------pb---------\n");
//     pb;
//     n = headb;
//     printf("----------stack b---------\n");
//     printf("top : ");
//     while(n)
//     {
//         printf("| %d | -> ", n->data);
//         n = n->next;
//     }
//     printf("NULL : bottom\n");
//     n = heada;
//     printf("----------stack a---------\n");
//     printf("top : ");
//     while(n)
//     {
//         printf("| %d | -> ", n->data);
//         n = n->next;
//     }
//     printf("NULL : bottom\n");
//     printf("list size a : %d\n", list_size(heada));
//     delete_list(heada);
//     delete_list(headb);
//     return (0);
// }


// int main()
// {
//     t_list  *heada;
//     t_list  *headb;
//     t_list  *n;
//     int tab1[] = {9, 5 , 7, 0, -1};
//     int tab2[] = {2, 7 , -8, 1, 20};
//     int size1 = sizeof(tab1) / sizeof(int);
//     int size2 = sizeof(tab2) / sizeof(int);

//     heada = new_list(tab1, 5);
//     n = heada;
//     printf("----------stack a---------\n");
//     printf("top\n");
//     while(n)
//     {
//         printf("node : %d\n", n->data);
//         n = n->next;
//     }
//     printf("bottom\n");

//     headb = new_list(tab2, 5);
//     n = headb;
//     printf("----------stack b---------\n");
//     printf("top\n");
//     while(n)
//     {
//         printf("node : %d\n", n->data);
//         n = n->next;
//     }
//     printf("bottom\n");

//     printf("----------sa---------\n");
//     sa;
//     n = heada;
//     printf("----------stack a---------\n");
//     printf("top\n");
//     while(n)
//     {
//         printf("node : %d\n", n->data);
//         n = n->next;
//     }
//     printf("bottom\n");
//     delete_list(heada);
//     delete_list(headb);


//     return (0);
// }

// int main()
// {
//     t_list  *heada;
//     t_list  *headb;
//     t_list  *a1;
//     t_list  *a2;
//     t_list  *a3;
//     t_list  *b1;
//     t_list  *b2;
//     t_list  *b3;
//     t_list *n;

//     heada = new_node(11);
//     a1 = new_node(22);
//     a2 = new_node(33);
//     a3 = new_node(44);
//     headb = new_node(55);
//     b1 = new_node(66);
//     b2 = new_node(77);
//     b3 = new_node(88);
    
//     //stack a
//     add_back(&heada, a1);
//     add_back(&heada, a2);
//     add_back(&heada, a3);

//     //stack b
//     add_back(&headb, b1);
//     add_back(&headb, b2);
//     add_back(&headb, b3);

//     n = heada;
//     printf("----------stack a---------\n");
//     printf("top\n");
//     while(n)
//     {
//         printf("node : %d\n", n->data);
//         n = n->next;
//     }
//     printf("bottom\n");

//     n = headb;
//     printf("----------stack b---------\n");
//     printf("top\n");
//     while(n)
//     {
//         printf("node : %d\n", n->data);
//         n = n->next;
//     }
//     printf("bottom\n");



//     printf("-----after push a-----\n");
//     ft_push(&heada, &headb);
//     n = heada;
//     printf("----------stack a---------\n");
//     printf("top\n");
//     while(n)
//     {
//         printf("node : %d\n", n->data);
//         n = n->next;
//     }
//     printf("bottom\n");
//     n = headb;
//     printf("----------stack b---------\n");
//     printf("top\n");
//     while(n)
//     {
//         printf("node : %d\n", n->data);
//         n = n->next;
//     }
//     printf("bottom\n");
//     printf("-----after rotate a-----\n");
//     ft_rotate(&heada);
//     n = heada;
//     printf("----------stack a---------\n");
//     printf("top\n");
//     while(n)
//     {
//         printf("node : %d\n", n->data);
//         n = n->next;
//     }
//     printf("bottom\n");
//     printf("-----after reverse rotate a-----\n");
//     ft_reverse_rotate(&heada);
//     n = heada;
//     printf("----------stack a---------\n");
//     printf("top\n");
//     while(n)
//     {
//         printf("node : %d\n", n->data);
//         n = n->next;
//     }
//     printf("bottom\n");
//     delete_list(heada);
//     delete_list(headb);

//     return (0);
// }