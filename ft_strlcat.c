/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 11:25:27 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/12 21:43:21 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	k;

	i = ft_strlen(dst);
	j = 0;
	k = i;
	if (size <= ft_strlen(dst))
		return (size + ft_strlen(src));
	while (i < size - 1 && src[j])
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	dst[i] = '\0';;
	return (k + ft_strlen(src));
}
// int main()
// {
// 	char one[] = "Hello ";
// 	char two[] = "world";

// 	ft_strlcat(one, two, (sizeof(one)));
// 	printf("%s", one);
	
// 	char uno[] = "Hello";
// 	char dos[] = " world";

// 	ft_strlcat(uno, dos, (sizeof(uno)+sizeof(dos)));
// 	printf("\n%s", uno);
// }
