/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:25:23 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/10 12:04:53 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>
#include <string.h>*/

void *ft_memset (void *s, int c, size_t n)
{
	char	*aux_s;
	size_t	i;

	i = 0;
	aux_s = (char *)s;
	while (i<n)
	{
		aux_s[i]=c;
		i++;
	}
	return (s);
}

/*int main()
{
	char str_a[] = "Viva 42";
	int n = 10;
	int arr[n];

	printf("Before memset: %s\n", str_a);
	memset(str_a+5, '.', 2*sizeof(char));

	printf("After memset: %s\n", str_a);

	ft_memset(str_a+5, '.', 2*sizeof(char));
	printf("After ft_memset: %s\n", str_a);
	return (0);
}*/