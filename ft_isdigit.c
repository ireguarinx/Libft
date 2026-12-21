/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:11:12 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/18 20:22:20 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	else
		return (0);
}

//TESTS

// int	main(void)
// {
// 	char	c;

// 	c = -1;
// 	printf("0 -- %d\n", ft_isdigit('0'));
// 	printf("0 -- %d\n", isdigit('0'));
// 	printf("4 -- %d\n", ft_isdigit('4'));
// 	printf("4 -- %d\n", isdigit('4'));
// 	printf("9 -- %d\n", ft_isdigit('9'));
// 	printf("9 -- %d\n", isdigit('9'));
// 	printf("EOF -- %d\n", ft_isdigit(EOF));
// 	printf("EOF -- %d\n", isdigit(EOF));
// 	printf("300 -- %d\n", ft_isdigit(300));
// 	printf("300 -- %d\n", isdigit(300));
// 	printf("-2 -- %d\n", ft_isdigit(-2));
// 	printf("-2 -- %d\n", isdigit(-2));
// 	printf("INT_MAX -- %d\n", ft_isdigit(__INT_MAX__));
// 	printf("INT_MAX -- %d\n", isdigit(__INT_MAX__));
// 	printf("c = -1 -- %d\n", ft_isdigit(c));
// 	printf("c = -1 -- %d\n", isdigit(c));
// 	printf("/ -- %d\n", ft_isdigit('/'));
// 	printf("/ -- %d\n", isdigit('/'));
// 	printf(". -- %d\n", ft_isdigit('.'));
// 	printf(". -- %d\n", isdigit('.'));
// 	return (0);
// }
