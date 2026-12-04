/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hel-idry <hel-idry@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 15:17:18 by hel-idry          #+#    #+#             */
/*   Updated: 2026/12/04 09:48:16 by hel-idry         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	itoa_conv(int sign, long int n, int size, char *num)
{
	int	rem;

	while (size >= 0)
	{
		rem = n % 10;
		n /= 10;
		num[size--] = rem + '0';
		if (!sign && size == 0)
		{
			num[0] = '-';
			break ;
		}
	}
}

static int	count_digits(long int n)
{
	int	size;

	size = 0;
	if (n < 0)
	{
		size++;
		n = -n;
	}
	if (n == 0)
		size++;
	while (n)
	{
		n /= 10;
		size++;
	}
	return (size);
}

char	*ft_itoa(int n)
{
	long int	nn;
	char		*num;
	int			sign;
	int			size;

	sign = 1;
	nn = (long int) n;
	if (nn < 0)
	{
		sign = 0;
		nn = -nn;
	}
	size = count_digits(n);
	num = malloc(size + 1);
	if (num == NULL)
		return (NULL);
	num[size--] = '\0';
	itoa_conv(sign, nn, size, num);
	return (num);
}
