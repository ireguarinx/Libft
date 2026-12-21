/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 12:11:35 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/20 21:11:26 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*auxs;
	size_t			i;

	auxs = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		auxs[i] = c;
		i++;
	}
	return (auxs);
}
