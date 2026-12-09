/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/09 17:18:46 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_flag(char *str)
{
	char	*flags[5];
	int		i;

	flags[0] = "--adaptive";
	flags[1] = "--simple";
	flags[2] = "--medium";
	flags[3] = "--complex";
	flags[4] = "--bench";
	i = 0;
	while (i < 5)
	{
		if (!ft_strcmp(str, flags[i]))
			break ;
		i++;
	}
	return (i);
}

int	build_bench(char **argv, t_state *st)
{
	st->flags = is_flag(argv[2]);
	if (st->flags <= 3)
		return (3);
	st->flags = noflag;
	return (2);
}

int	build_second(char **argv, t_state *st)
{
	t_mode	first;
	int		pos;

	first = st->flags;
	st->flags = is_flag(argv[2]);
	pos = 2;
	if (st->flags == bench)
	{
		st->is_bench = 1;
		pos = 3;
	}
	st->flags = first;
	return (pos);
}

char	*build_total(int argc, char **argv, t_state *st)
{
	int	pos;

	st->flags = is_flag(argv[1]);
	pos = 1;
	if (st->flags == bench)
	{
		st->is_bench = 1;
		if (argc < 3)
			return (NULL);
		pos = build_bench(argv, st);
	}
	else if (st->flags <= 4)
	{
		if (argc < 3)
			return (NULL);
		pos = build_second(argv, st);
	}
	else
	{
		st->flags = noflag;
		pos = 1;
	}
	return (ft_strjoin((const char **)argv, argc, pos));
}
