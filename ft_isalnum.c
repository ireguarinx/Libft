/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:23:40 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/18 20:31:57 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int c)
{
	if (ft_isalpha(c) != 0 || ft_isdigit(c) != 0)
		return (1);
	else
		return (0);
}

//TESTS

// int main(void)
// {
// 	printf("z -- %d\n", ft_isalnum('z'));
// 	printf("z -- %d\n", isalnum('z'));
// 	printf("a -- %d\n", ft_isalnum('a'));
// 	printf("a -- %d\n", isalnum('a'));
// 	printf("A -- %d\n", ft_isalnum('A'));
// 	printf("A -- %d\n", isalnum('A'));
// 	printf("Z -- %d\n", ft_isalnum('Z'));
// 	printf("Z -- %d\n", isalnum('Z'));
// 	printf("1 -- %d\n", ft_isalnum('1'));
// 	printf("1 -- %d\n", isalnum('1'));
// 	printf("9 -- %d\n", ft_isalnum('9'));
// 	printf("9 -- %d\n", isalnum('9'));
// 	printf("EOF -- %d\n", ft_isalnum(EOF));
// 	printf("EOF -- %d\n", isalnum(EOF));
// 	printf("300 -- %d\n", ft_isalnum(300));
// 	printf("300 -- %d\n", isalnum(300));
// 	printf("-2 -- %d\n", ft_isalnum(-2));
// 	printf("-2 -- %d\n", isalnum(-2));
// 	printf("INT_MAX -- %d\n", ft_isalnum(__INT_MAX__));
// 	printf("INT_MAX -- %d\n", isalnum(__INT_MAX__));
// 	printf("/ -- %d\n", ft_isalnum('/'));
// 	printf("/ -- %d\n", isalnum('/'));
// 	printf(" -- %d\n", ft_isalnum(' '));
// 	printf(" -- %d\n", isalnum(' '));
// 	return (0);
// }
