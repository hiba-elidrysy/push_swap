/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/09 17:31:32 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>
# include <stddef.h>
# include <limits.h>
# include <stdbool.h>

# include "ft_printf/ft_printf.h"

typedef struct s_list	t_list;

struct s_list
{
	int		data;
	int		rank;
	int		digit;
	t_list	*next;
};

typedef enum s_mode
{
	adaptive, //0
	simple, //1
	medium, //2
	complex, //3
	bench, //4
	noflag // 5
}	t_mode;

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
}	t_ops;

typedef struct s_chunk
{
	int	num;
	int	size;
	int	min;
	int	tmp;
}	t_chunk;

typedef struct s_state
{
	t_list	*a;
	t_list	*b;
	int		*ops;
	t_mode	flags;
	int		is_bench;
	int		count;
	float	disorder;
}	t_state;

t_list	*new_node(int data);
t_list	*new_list(int *tab, int size);
void	add_front(t_list **head, t_list *new);
void	add_back(t_list **head, t_list *new);
void	delete_front(t_list **head);
void	delete_list(t_list *head);
int		list_size(t_list *head);
void	show_list(t_list *head);

int		ft_swap(t_list **head, int c);
int		ft_push(t_list **h1, t_list **h2, int c);
int		ft_rotate(t_list **head, int c);
int		ft_reverse_rotate(t_list **head, int c);

int		sa(t_list **heada);
int		sb(t_list **headb);
int		ss(t_list **heada, t_list **headb);
int		pa(t_list **heada, t_list **headb);
int		pb(t_list **heada, t_list **headb);
int		ra(t_list **heada);
int		rb(t_list **headb);
int		rr(t_list **heada, t_list **headb);
int		rra(t_list **heada);
int		rrb(t_list **headb);
int		rrr(t_list **heada, t_list **headb);

int		ft_strlen(const char *str);
void	ft_putchar(const char *str);
bool	ft_atoi(const char *str, int *value);
int		ft_strcmp(const char *s1, const char *s2);
char	*ft_itoa(int n);

int		count_char_numbers(const char *str);
char	**ft_split(const char *str);
void	num_free(char **num, int k);
int		verify_dup(char **num, int k);
int		verify_dup_int(int *tab, int size);
void	free_char_nums(char **str);
int		is_valid(const char *str);
int		join_len(const char **str, int count, int pos);
void	join_copy(const char **str, int count, int pos, char *total);
char	*ft_strjoin(const char **str, int count, int pos);
char	**get_input(int argc, char **argv, t_state *st);
char	*build_total(int argc, char **argv, t_state *st);
int		is_flag(char *str);
int		*convert_numbers(char **str, int count);
int		*convert_error(int *num, char **str);

void	show_bench(float disorder, t_mode flag, int *ops);

int		insertion_sort(t_list **heada, t_list **headb);
int		selection_sort(t_list **heada, t_list **headb);
int		bubble_sort(t_list **heada, t_list **headb);
void	simple_sort(t_list **heada, t_list **headb, int *ops);
void	medium_sort(t_list **heada, t_list **headb, int *ops);
void	complex_sort(t_list **heada, t_list **headb, int *ops);
void	rotate_to(t_list **headb, int pos, int *ops);
void	set_zero(int *ops);
int		count_chunks(int size);
int		count_chunk_size(int size, int num_chunks);
void	init_chunk(t_chunk *chunk, int size);
void	put_chunks(t_list **heada, t_list **headb, int *ops);
int		count_smaller(t_list *head, int data);
void	rank_it(t_list *head);
int		find_pos(t_list *head, int rank);
int		in_range(int rank, int min, int max);
void	ft_adaptive(t_list **heada, t_list **headb, int *ops);
void	ft_sorting(t_list **heada, t_list **headb, t_mode flags, int *ops);
float	compute_disorder(t_list *head);

#endif
