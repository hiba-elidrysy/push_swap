/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:53:59 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/09 17:54:49 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	init_state(t_state *st)
{
	st->a = NULL;
	st->b = NULL;
	st->is_bench = 0;
	st->disorder = 0;
	st->ops = malloc(sizeof(int) * 12);
	if (!st->ops)
		return (0);
	set_zero(st->ops);
	return (1);
}

static void	free_state(t_state *st)
{
	delete_list(st->a);
	delete_list(st->b);
	free(st->ops);
}

static int	load_state(t_state *st, int argc, char **argv)
{
	char	**str;
	int		*num;

	str = get_input(argc, argv, st);
	if (!str)
		return (0);
	num = convert_numbers(str, st->count);
	if (!num)
		return (0);
	st->a = new_list(num, st->count);
	free(num);
	if (!st->a)
		return (0);
	st->disorder = compute_disorder(st->a);
	return (1);
}

static void	run_state(t_state *st)
{
    
}

int	main(int argc, char **argv)
{
	t_state	st;

	if (argc < 2)
		return (0);
	if (!init_state(&st))
		return (0);
	if (!load_state(&st, argc, argv))
	{
		free_state(&st);
		return (0);
	}
	if (st.disorder == 0)
	{
		free_state(&st);
		return (0);
	}
	run_state(&st);
	free_state(&st);
	return (0);
}
