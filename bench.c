/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/09 17:21:49 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_putnum_float(float nbr)
{
	int	num;

	num = (int)(nbr * 10000);
	ft_printf("%d.", 2, num / 100);
	if (num % 100 < 10)
		ft_printf("0", 2);
	ft_printf("%d%%\n", 2, num % 100);
}

static void	show_strategy(float disorder, t_mode flag)
{
	if (flag == noflag || flag == adaptive)
	{
		ft_printf("Adaptive / ", 2);
		if (disorder < 0.2)
			ft_printf("O(n²)\n", 2);
		else if (disorder < 0.5)
			ft_printf("O(n√n)\n", 2);
		else
			ft_printf("O(n log n)\n", 2);
	}
	else if (flag == simple)
		ft_printf("Simple / O(n²)\n", 2);
	else if (flag == medium)
		ft_printf("Medium / O(n√n)\n", 2);
	else
		ft_printf("Complex / O(n log n)\n", 2);
}

void	show_bench(float disorder, t_mode flag, int *ops)
{
	ft_printf("[bench] disorder:  ", 2);
	ft_putnum_float(disorder);
	ft_printf("[bench] strategy:  ", 2);
	show_strategy(disorder, flag);
	ft_printf("[bench] total_ops:  %d\n", 2, ops[ALL]);
	ft_printf("[bench] sa:  %d  sb:  %d  ss:  %d  pa:  %d  pb:  %d\n",
		2, ops[SA], ops[SB], ops[SS], ops[PA], ops[PB]);
	ft_printf("[bench] ra:  %d  rb:  %d  rr:  %d  rra:  %d  rrb:  %d"
		"  rrr:  %d\n", 2, ops[RA], ops[RB], ops[RR], ops[RRA], ops[RRB],
		ops[RRR]);
}
