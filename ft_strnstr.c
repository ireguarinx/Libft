/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 07:59:06 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:41:03 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <strings.h>
#include <string.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <unistd.h>
#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	int		n;
	int		m;
	int		k;
	char *aux_big;
	char *aux_little;

	i = 0;
	n = 0;
	k = 0;
	*aux_big = (char *)big;
	*aux_little = (char *)little;
	
	if (big[i] == '\0')
		return (&aux_big[0]);

	while(aux_little[n] != '\0')
	{
		n++;
	}
	m=n;
	while (aux_big[i] != '\0' && i<= len)
	{	
		if (aux_little[k] == aux_big[i])
		{
			k++;
			m--;
			if (m == 0)
				return(&aux_big[i-n+1]);
		}
		else
		{
			k = 0;
			m = n;
		}
		i++;
	}
	return(NULL);
}

int main ()
{
	char sentence [] = "testing string hola culo";
	char word [] = "string";

	ft_putstr(ft_strnstr(sentence, word, 16));
	printf("\n%s", ft_strnstr(sentence, word, 3));


	return 0;
}