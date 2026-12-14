/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 07:59:06 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/13 11:47:07 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*loop(char *aux_big, char *aux_little, size_t i, size_t len)
{
	int	k;
	int	m;
	int fail;

	k = 0;
	fail = 0;
	m = ft_strlen(aux_little);
	while (aux_big[i] != '\0' && i < len)
	{
		if (aux_little[k] == aux_big[i])
		{
			k++;
			m--;
			if (m == 0)
				return (&aux_big[i - ft_strlen(aux_little) + 1]);
			i++;
		}
		else
		{
			k = 0;
			m = ft_strlen(aux_little);
			i = fail++;
		}
	}
	return (NULL);
}

char	*ft_strnstr	(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	char	*aux_big;
	char	*aux_little;

	i = 0;
	aux_big = (char *)haystack;
	aux_little = (char *)needle;
	if (haystack[i] == '\0' && needle[i] == '\0')
		return (&aux_big[0]);
	else if (haystack[i] == '\0')
		return (NULL);
	else if (needle[i] == '\0')
		return(&aux_big[0]);
	return (loop(aux_big, aux_little, i, len));
}

// int main()
// {
// 	// char sentence [] = "me llamo Irene";
// 	// char word [] = "llamo";

// 	char haystack[30] = "aaabcabcd";
// 	// char needle[10] = "aabc";
// 	// char * empty = (char*)"";

// 	// ft_putstr_fd(ft_strnstr(haystack, needle, -1), 1);
// 	printf("\n%s", ft_strnstr(haystack, "cd", 8));
// 	return 0;
// }