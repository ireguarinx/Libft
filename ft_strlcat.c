/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 11:25:27 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:34:47 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	len;

	i = 0;
	j = 0;
	while (dst[i] != '\0')
		i++;
	while (src[j] != '\0' && j != size)
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	len = strlen(dst);
	return (len);
}
/*int main()
{
	// char one[] = "Hello";
	// char two[] = "world";

	// strlcat(one, two, sizeof(char)*3);
	
	char uno[] = "Hello";
	char dos[] = " world";

	ft_strlcat(uno, dos, 6);
	printf("%s", uno);
}*/
