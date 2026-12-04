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

int count_digit(int nbr)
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
void    ft_putnum_float(float nbr, int j)
{
    int num;
    char *str;
    char *buff;
    int i;
    int count;

    num = nbr * 10000;
    count = count_digit(num);
    i = count - 1;
    if (count < 3)
        count = 3;
    str = ft_itoa(num);
    // printf("number : %s count : %d\n", str, count);
    buff = malloc(count + 2);
    if (!buff)
        return ;
    buff[count + 1] = '\0';
    j = 0;
    while(count >= 0)
    {
        if(j == 2)
            buff[count--] = '.';
        else if(i < 0)
        {
            while(count >= 0)
            {
                if (j != 2)
                    buff[count--] = '0';
                else
                    buff[count--] = '.';
                j++;
            }
        }
        else
            buff[count--] = str[i--];
        // printf("nnn : %s\n", buff);
        j++;
    }
    ft_printf("%s%%\n", 2, buff);
    free(buff);
    free(str);
}

// void bench_disorder(float disorder, int i)
// {
//     if (disorder == 0)
//         ft_printf("0.00%%\n", 2);
//     else if (disorder == 1)
//         ft_printf("100.00%%\n", 2);
//     else
//         ft_putnum_float(disorder, i);
// }

void show_bench(float disorder, t_mode flag, int *ops)
{
    int i;

    i = 0;
    ft_printf("[bench] disorder:  ", 2);
    ft_putnum_float(disorder, i);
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
    // printf("flag : %d\n", flags);
    if(flags == bench)
    {
        is_bench = 1;
        if(!argv[2])
        {
            free(ops);
            return(0);
        }
        flags = is_flag(argv[2]);
        if(flags >= 0 && flags <= 4)
            total = ft_strjoin((const char**)argv, argc, 3);
        else
        {
            total = ft_strjoin((const char**)argv, argc, 2);
            flags = 4;
        }
    }
    else if(flags >= 0 && flags <= 4)
    {
        if(!argv[2])
        {
            free(ops);
            return(0);
        }
        flags = is_flag(argv[2]);
        if(flags == bench)
        {
            is_bench = 1;
            total = ft_strjoin((const char**)argv, argc, 3);
        }
        else
            total = ft_strjoin((const char**)argv, argc, 2);
        flags = is_flag(argv[1]);
    }
    else
    {
        total = ft_strjoin((const char**)argv, argc, 1);
        flags = 4;
    }
    if(!total)
    {
        free(ops);
        return (0);
    }
    str = ft_split(total);
    if (!str)
    {
        free(total);
        free(ops);
        return (0);
    }
    count = count_char_numbers(total);
    free(total);
    num = malloc(count * sizeof(int));
    if (!num)
    {
        free_char_nums(str);
        free(ops);
        return (0);
    }
    i = 0;
    while(str[i])
    {
        if(!ft_atoi(str[i], &num[i]))
        {
            ft_printf("Error\n", 2);
            free(num);
            free(ops);
            free_char_nums(str);
            return (0);
        }
        i++;
    }
    free_char_nums(str);    

    if(verify_dup_int(num, count))
    {
        ft_printf("Error\n", 2);
        free(num);
        free(ops);
        return(0);
    }
    heada = new_list(num, count);
    free(num);
    disorder = compute_disorder(heada);
    if (compute_disorder(heada) == 0)
    {
        delete_list(heada);
        delete_list(headb);
        free(ops);
        return (0);
    }
    // printf("flag : %d\n", flags);
    ft_sorting(&heada, &headb, flags, ops);
    i = 0;
    while (i < 11)
        ops[11] += ops[i++];
    if (is_bench)
        show_bench(disorder, flags, ops);
    delete_list(heada);
    delete_list(headb);
    free(ops);
    // ft_putnum_float(0.0000005, i);
    return (0);
}
