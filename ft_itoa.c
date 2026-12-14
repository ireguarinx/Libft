/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:58:18 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/13 20:10:22 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char *ft_writen (int m, char *str, int i, int n)
{
	int	num;
	int	rem;
	
	num = m;
	if (n < 0)
	{
		str[i - 1] = '-';
		i++;
	}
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
	int		i;
	int		m;
	char	*str;

	if (n < 0)
		m = n * (-1);
	else
		m = n;
	i = 0;
	if (m == 0)
		return ("0");
	
	while (m >= 1)
	{
		m = m / 10;
		i++;
	}
	str = malloc(1 * i);
	if (str == NULL)
		return (NULL);
	return (ft_writen(m, str, i, n));
}

// int main()
// {
// 	int n = 123;
// 	printf("%s", ft_itoa(n));
// 	return (0);
// }