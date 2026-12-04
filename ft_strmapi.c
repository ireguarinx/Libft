/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:55:46 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:39:34 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		i;
	char	*copy;
	int		len;
	char	*new;

	i = 0;
	*copy = (char *)s;
	len = ft_strlen(copy);
	*new = malloc(sizeof(char) * (len + 1));
	while (s[i] != '\0')
	{
		new[i] = f(i, copy[i]);
		i++;
	}
	new[i] = '\0';
	return (new);
}

// char test (unsigned int a, char b)
// {
// 	char c = b + a;
// 	return(c);
// }

// int main()
// {
// 	char string[] = "Hello World";

// 	printf("%s", ft_strmapi(string, test));

// 	return 0;
// }