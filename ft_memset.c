/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:25:23 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/14 19:02:33 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*aux_s;
	size_t			i;

	i = 0;
	aux_s = (unsigned char *)s;
	while (i < n)
	{
		aux_s[i] = c;
		i++;
	}
	return (s);
}
