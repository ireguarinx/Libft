/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:16:12 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:04:54 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	char	*aux_dest;
	char	*aux_src;
	size_t	i;

	i = 0;
	aux_dest = (char *)dest;
	aux_src = (char *)src;
	while (i < n)
	{
		aux_dest[i] = aux_src[i];
		i++;
	}
	return (dest);
}

/*int main()
 {
	int a[] = {20, -5};
	int b[] = {10, 2};

	memcpy(b, a, sizeof(int)*2);
	printf("\nb after memcpy: %d", b[1]);
	a[0] = 20;
	a[1] = 5;
	b[0] = 10;
	b[1] = 2;
	ft_memcpy(b, a, sizeof(int)*2);
	printf("\nb after ft_memcpy: %d", b[1]);
 }*/