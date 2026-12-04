/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 15:30:39 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:02:17 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t	i;
	char	u;
	char	*str;

	i = 0;
	u = (unsigned char)c;
	*str = (char *)s;
	while (str[i] != u && i < n)
		i++;
	if (str[i] == u)
		return (&str[i]);
	else
		return (NULL);
}

/*int main()
{
	int test[] = {10, 20, 30};
	char test2[]  = "Hello World";
	
	printf("%p", memchr(test, 20, sizeof(int)*3));
	printf("\n%p", memchr(test2, 'W', sizeof(char)*11));

	printf("\n%p", ft_memchr(test, 20, sizeof(int)*3));
	printf("\n%p", ft_memchr(test2, 'W', sizeof(char)*11));
	return (0);
}*/