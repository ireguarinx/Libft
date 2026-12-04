/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:16:12 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:05:49 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*aux_dest;
	unsigned char	*aux_src;
	size_t			i;

	aux_dest = (unsigned char *)dest;
	aux_src = (unsigned char *)src;
	i = n;
	while (i-- > 0)
		aux_dest[i] = aux_src[i];
	return (dest);
}

/*int main()
 {
	char	str[] = "obobs";

	memmove(str+1, str, sizeof(char)*2);
	printf("\nstr after memmove: %s", str);
	char	str2[] = "obobs";
	ft_memmove(str2+1, str2, sizeof(char)*2);
	printf("\nstr after ft_memmove: %s", str2);
 }*/