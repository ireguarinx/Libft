/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:32:39 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/18 20:40:33 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	else
		return (0);
}

//TESTS

// int	main(void)
// {
// 	printf("0 -- %d\n", ft_isascii(0));
// 	printf("0 -- %d\n", isascii(0));
// 	printf("c -- %d\n", ft_isascii('c'));
// 	printf("c -- %d\n", isascii('c'));
// 	printf("7 -- %d\n", ft_isascii('7'));
// 	printf("7 -- %d\n", isascii('7'));
// 	printf("127 -- %d\n", ft_isascii(127));
// 	printf("127 -- %d\n", isascii(127));
// 	printf("EOF -- %d\n", ft_isascii(EOF));
// 	printf("EOF -- %d\n", isascii(EOF));
// 	printf("300 -- %d\n", ft_isascii(300));
// 	printf("300 -- %d\n", isascii(300));
// 	printf("-2 -- %d\n", ft_isascii(-2));
// 	printf("-2 -- %d\n", isascii(-2));
// 	printf("INT_MAX -- %d\n", ft_isascii(-__INT_MAX__));
// 	printf("INT_MAX -- %d\n", isascii(-__INT_MAX__));
// 	printf("@ -- %d\n", ft_isascii('@'));
// 	printf("@ -- %d\n", isascii('@'));
// 	return (0);
// }
