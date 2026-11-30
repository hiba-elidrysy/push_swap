
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stddef.h>
#include <limits.h>

#include "printfmine/ft_printf.h"

typedef struct s_list t_list;

typedef struct s_list
{
    int data;
    int rank;
    t_list  *next;
}   t_list;


// operations
int sa(t_list **heada);
int sb(t_list **headb);
int ss(t_list **heada, t_list **headb);
int pa(t_list **heada, t_list **headb);
int pb(t_list **heada, t_list **headb);
int pp(t_list **heada, t_list **headb);
int ra(t_list **heada);
int rb(t_list **headb);
int rr(t_list **heada, t_list **headb);
int rra(t_list **heada);
int rrb(t_list **headb);
int rrr(t_list **heada, t_list **headb);

#define SA sa(heada);
#define SB sb(eadb);
#define SS ss(heada, headb);
#define PA pa(heada, headb);
#define PB pb(heada, headb);
#define PP pp(heada, headb);
#define RA ra(heada);
#define RB rb(headb);
#define RR rr(heada, headb);
#define RRA rra(heada);
#define RRB rrb(headb);
#define RRR rrr(heada, headb);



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
    sa,
    sb,
    ss,
    pa,
    pb,
    pp,
    ra,
    rb,
    rr,
    rra,
    rrb,
    rrr,
    all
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
int ft_atoi(const char *str);
char    **ft_split(const char *str);
void    show_list(t_list *head);
int count_char_numbers(const char *str);
int ft_strcmp(const char *s1, const char *s2);

// sorts
int insertion_sort(t_list **heada, t_list **headb);
int selection_sort(t_list **heada, t_list **headb);
int bubble_sort(t_list **heada, t_list **headb);

int simple_sort(t_list **heada, t_list **headb);
int medium_sort(t_list **heada, t_list **headb);


int	rotate_to(t_list **headb, int pos);




int is_flag(char *str);
int ft_adaptive(t_list **heada, t_list **headb);
int ft_sorting(t_list **heada, t_list **headb, t_mode flags);
float compute_disorder(t_list *head);


char	*ft_itoa(int n);

// float disorder(t_list *head, int size);

#endif