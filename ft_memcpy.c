/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 21:16:54 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/21 09:12:13 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*aux_dest;
	unsigned char	*aux_src;

	i = 0;
	aux_dest = (unsigned char *)dest;
	aux_src = (unsigned char *)src;
	while (i < n)
	{
		aux_dest[i] = aux_src[i];
		i++;
	}
	return (aux_dest);
}

//TESTS

int main(void)
{
	char	dest1[] = "malo";
	char	src1[] = "bien";
	char	dest2[] = "mal";
	char	src2[] = "ben";

	ft_memcpy(dest1, src1, 4);
	printf("dest=src/4 --- %s\n", dest1);
	ft_memcpy(dest2, src2, 2);
	printf("dest=src/3 --- %s\n", dest2);
	ft_memcpy(src2, src1, 4);
	printf("dest<src/4 --- %s\n", src2);
	return (0);
}