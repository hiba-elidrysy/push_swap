
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stddef.h>
#include <limits.h>
#include <stdbool.h>

#include "ft_printf/ft_printf.h"

typedef struct s_list t_list;

typedef struct s_list
{
    int data;
    int rank;
    int digit;
    t_list  *next;
}   t_list;


// operations
int sa(t_list **heada);
int sb(t_list **headb);
int ss(t_list **heada, t_list **headb);
int pa(t_list **heada, t_list **headb);
int pb(t_list **heada, t_list **headb);
int ra(t_list **heada);
int rb(t_list **headb);
int rr(t_list **heada, t_list **headb);
int rra(t_list **heada);
int rrb(t_list **headb);
int rrr(t_list **heada, t_list **headb);

// #define SA sa(heada);
// #define SB sb(headb);
// #define SS ss(heada, headb);
// #define PA pa(heada, headb);
// #define PB pb(heada, headb);
// #define RA ra(heada);
// #define RB rb(headb);
// #define RR rr(heada, headb);
// #define RRA rra(heada);
// #define RRB rrb(headb);
// #define RRR rrr(heada, headb);


typedef enum s_mode
{
    adaptive,
    simple,
    medium,
    complex,
    noflag,
    bench
}   t_mode;

typedef enum s_ops
{
    SA,
    SB,
    SS,
    PA,
    PB,
    RA,
    RB,
    RR,
    RRA,
    RRB,
    RRR,
    ALL
}   t_ops;

t_list  *new_node(int data);
t_list  *new_list(int *tab, int size);
void    add_front(t_list **head, t_list *new);
void    add_back(t_list **head, t_list *new);
int    ft_swap(t_list  **head, int c);
void    delete_front(t_list **head);
int    ft_push(t_list **h1, t_list **h2, int c);
int    ft_rotate(t_list **head, int c);
int    ft_reverse_rotate(t_list **head, int c);
void    delete_list(t_list *head);
int list_size(t_list *head);
int ft_strlen(const char *str);
char *ft_strjoin(const char **str, int count, int pos);
char    **ft_split(const char *str);
void ft_putchar(const char *str);
bool ft_atoi(const char *str, int *value);
char    **ft_split(const char *str);
void    show_list(t_list *head);
int count_char_numbers(const char *str);
int ft_strcmp(const char *s1, const char *s2);

// sorts
int insertion_sort(t_list **heada, t_list **headb);
int selection_sort(t_list **heada, t_list **headb);
int bubble_sort(t_list **heada, t_list **headb);

void simple_sort(t_list **heada, t_list **headb, int *ops);
void medium_sort(t_list **heada, t_list **headb, int *ops);


void	rotate_to(t_list **headb, int pos, int *ops);


int is_flag(char *str);
void ft_adaptive(t_list **heada, t_list **headb, int *ops);
void ft_sorting(t_list **heada, t_list **headb, t_mode flags, int *ops);
float compute_disorder(t_list *head);


char	*ft_itoa(int n);

void set_zero(int *ops);
void rank_it(t_list *head);
int count_smaller(t_list *head, int data);

void    complex_sort(t_list **heada, t_list **headb, int *ops);

int verify_dup_int(int *tab, int size);



#endif