/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:58:18 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/09 17:32:10 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_itoa(int n)
{
	int		num;
	int		rem;
	int		i;
	char	*str;

	num = n;
	i = 0;
	while (n >= 1)
	{
		n = n / 10;
		i++;
	}
	str = malloc(1 * i);
	while (num >= 1)
	{
		rem = num % 10;
		str[i - 1] = rem + '0';
		num = num / 10;
		i--;
	}
	return (str);
}

// int main()
// {
// 	int n = 123;
// 	printf("%s", ft_itoa(n));
// 	return (0);
// }