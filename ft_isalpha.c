/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:35:22 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/18 20:10:04 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	else
		return (0);
}

// TESTS

// int	main(void)
// {
// 	printf("A -- %d\n", ft_isalpha('A'));
// 	printf("A -- %d\n", isalpha('A'));
// 	printf("M -- %d\n", ft_isalpha('M'));
// 	printf("M -- %d\n", isalpha('M'));
// 	printf("Z -- %d\n", ft_isalpha('Z'));
// 	printf("Z -- %d\n", isalpha('Z'));
// 	printf("a -- %d\n", ft_isalpha('a'));
// 	printf("a -- %d\n", isalpha('a'));
// 	printf("j -- %d\n", ft_isalpha('j'));
// 	printf("j -- %d\n", isalpha('j'));
// 	printf("z -- %d\n", ft_isalpha('z'));
// 	printf("z -- %d\n", isalpha('z'));
// 	printf("EOF (0) -- %d\n", ft_isalpha(EOF));
// 	printf("EOF (0) -- %d\n", isalpha(EOF));
// 	printf("-2 (indef) -- %d\n", ft_isalpha(-2));
// 	printf("-2 (indef) -- %d\n", isalpha(-2));
// 	printf("300 (indef) -- %d\n", ft_isalpha(300));
// 	printf("300 (indef) -- %d\n", isalpha(300));
// 	printf("INT_MAX (indef) -- %d\n", ft_isalpha(__INT_MAX__));
// 	printf("INT_MAX (indef) -- %d\n", isalpha(__INT_MAX__));
// 	printf("0xC3 (evalua byte a byte) -- %d\n", ft_isalpha(0xC3));
// 	printf("0xC3 (evalua byte a byte) -- %d\n", isalpha(0xC3));
// 	printf("@ (0) -- %d\n", ft_isalpha('@'));
// 	printf("@ (0) -- %d\n", isalpha('@'));
// 	return (0);
// }
