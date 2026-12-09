/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/09 17:50:50 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	*convert_error(int *num, char **str)
{
	ft_printf("Error\n", 2);
	free(num);
	free_char_nums(str);
	return (NULL);
}

int	*convert_numbers(char **str, int count)
{
	int	*num;
	int	i;

	num = malloc(count * sizeof(int));
	if (!num)
	{
		free_char_nums(str);
		return (NULL);
	}
	i = 0;
	while (str[i])
	{
		if (!ft_atoi(str[i], &num[i]))
			return (convert_error(num, str));
		i++;
	}
	if (verify_dup_int(num, count))
		return (convert_error(num, str));
	free_char_nums(str);
	return (num);
}
