/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:25:23 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:06:24 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>
// #include <string.h>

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

// int main()
// {
// 	char str_a[] = "Viva 42";

// 	printf("Before memset: %s\n", str_a);
// 	memset(str_a+5, '.', 2*sizeof(char));

// 	printf("After memset: %s\n", str_a);

// 	char str_b[] = "Viva 42";
// 	ft_memset(str_b+5, '.', 2*sizeof(char));
// 	printf("After ft_memset: %s\n", str_b);
// 	return (0);
// }