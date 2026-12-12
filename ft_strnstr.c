/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 07:59:06 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/12 15:52:11 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*loop(char *aux_big, char *aux_little, size_t i, size_t len)
{
	int	k;
	int	m;

	k = 0;
	m = ft_strlen(aux_little);
	while (aux_big[i] != '\0' && i <= len)
	{
		if (aux_little[k] == aux_big[i])
		{
			k++;
			m--;
			if (m == 0)
				return (&aux_big[i - ft_strlen(aux_little) + 1]);
		}
		else
		{
			k = 0;
			m = ft_strlen(aux_little);
		}
		i++;
	}
	return (NULL);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	char	*aux_big;
	char	*aux_little;

	i = 0;
	aux_big = (char *)big;
	aux_little = (char *)little;
	if (big[i] == '\0')
		return (&aux_big[0]);
	return (loop(aux_big, aux_little, i, len));
}

// int main ()
// {
// 	char sentence [] = "testing string hola culo";
// 	char word [] = "string";

// 	ft_putstr_fd(ft_strnstr(sentence, word, 16), 1);
// 	printf("\n%s", ft_strnstr(sentence, word, 3));
// 	return 0;
// }