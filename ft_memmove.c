/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:16:12 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/18 15:57:54 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*aux_dest;
	unsigned char	*aux_src;
	size_t			i;

	if (!dest && !src)
		return (NULL);
	i = 0;
	aux_dest = (unsigned char *)dest;
	aux_src = (unsigned char *)src;
	if (aux_dest > aux_src)
	{
		while (n-- > 0)
			aux_dest[n] = aux_src[n];
	}
	else
	{
		while (i < n)
		{
			aux_dest[i] = aux_src[i];
			i++;
		}
	}
	return (aux_dest);
}
