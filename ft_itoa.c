/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:58:18 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/14 13:49:01 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_writen(char *str, int i, long n)
{
	long	num;
	long	rem;

	num = n;
	if (num < 0)
		num = num * (-1);
	if (n < 0)
	{
		str[0] = '-';
		i++;
	}
	if (num == 0)
		str[0] = '0';
	while (num >= 1)
	{
		rem = num % 10;
		str[i - 1] = rem + '0';
		num = num / 10;
		i--;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	long	i;
	long	m;
	char	*str;

	m = n;
	if (n < 0)
		m = m * (-1);
	else
		m = n;
	i = 0;
	if (m == 0)
		i++;
	while (m >= 1)
	{
		m = m / 10;
		i++;
	}
	if (n >= 0)
		str = ft_calloc(i + 1, sizeof(char));
	else
		str = ft_calloc(i + 2, sizeof(char));
	if (str == NULL)
		return (NULL);
	return (ft_writen(str, i, n));
}

// int main()
// {
// 	int n = 123;
// 	printf("%s", ft_itoa(n));
// 	return (0);
// }