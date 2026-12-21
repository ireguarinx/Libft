/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 21:04:07 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/18 21:14:39 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}

//TESTS

// int	main(void)
// {
// 	printf("hola -- %zu\n", ft_strlen("hola"));
// 	printf("hola -- %zu\n", strlen("hola"));
// 	printf(" -- %zu\n", ft_strlen(""));
// 	printf(" -- %zu\n", strlen(""));
// 	printf("hola0mundo -- %zu\n", ft_strlen("hola\0mundo"));
// 	printf("hola0mundo -- %zu\n", strlen("hola\0mundo"));
// 	printf("ñ -- %zu\n", ft_strlen("ñ"));
// 	printf("ñ -- %zu\n", strlen("ñ"));
// 	printf("NULL -- %zu\n", strlen(NULL));
// 	printf("NULL -- %zu\n", ft_strlen(NULL));
// 	return (0);
// }