/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:43:51 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/18 20:57:21 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= 32 && c <= 126)
		return (1);
	else
		return (0);
}

//TESTS

// int	main(void)
// {
// 	printf("a -- %d\n", ft_isprint('a'));
// 	printf("a -- %d\n", isprint('a'));
// 	printf("32 -- %d\n", ft_isprint(32));
// 	printf("32 -- %d\n", isprint(32));
// 	printf("126 -- %d\n", ft_isprint(126));
// 	printf("126 -- %d\n", isprint(126));
// 	printf("127 -- %d\n", ft_isprint(127));
// 	printf("127 -- %d\n", isprint(127));
// 	printf(" -- %d\n", ft_isprint(' '));
// 	printf(" -- %d\n", isprint(' '));
// 	printf("nulo -- %d\n", ft_isprint('\0'));
// 	printf("nulo -- %d\n", isprint('\0'));
// 	printf("EOF -- %d\n", ft_isprint(EOF));
// 	printf("EOF -- %d\n", isprint(EOF));
// 	printf("300 -- %d\n", ft_isprint(300));
// 	printf("300 -- %d\n", isprint(300));
// 	printf("-2 -- %d\n", ft_isprint(-2));
// 	printf("-2 -- %d\n", isprint(-2));
// 	printf("INT_MAX -- %d\n", ft_isprint(__INT_MAX__));
// 	printf("INT_MAX -- %d\n", isprint(__INT_MAX__));
// 	return (0);
// }
