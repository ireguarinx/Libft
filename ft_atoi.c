/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 09:30:31 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:51 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	plusless(const char *str, int *i, int *m)
{
	if (str[*i] == '-')
	{
		*m = -1;
		*i = *i + 1;
	}
	else if (str[*i] == '+')
		*i = *i + 1;
}

int	ft_atoi(const char *str)
{
	long	n;
	int		i;
	int		m;

	n = 0;
	i = 0;
	m = 1;
	while ((str[i] == ' ') || (str[i] >= 9 && str[i] <= 13))
		i++;
	plusless(str, &i, &m);
	while (str[i] >= '0' && str[i] <= '9')
	{
		if (n > __LONG_MAX__ / 10
			|| (n == __LONG_MAX__ / 10 && (str[i] - '0') > __LONG_MAX__ % 10))
		{
			if (m == 1)
				return (-1);
			return (0);
		}
		n = (str[i] - '0') + n * 10;
		i++;
	}
	return ((int)(n * m));
}
