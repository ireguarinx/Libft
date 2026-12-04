/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:34:57 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:33:37 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	size_t	k;
	size_t	h;
	size_t	n;
	char	*str;

	i = 0;
	j = 0;
	k = 0;
	h = 0;
	while (s2[i] != '\0')
	{
		i++;
	}
	while (s1[j] != '\0')
	{
		j++;
	}
	n = i + j;
	*str = malloc(n*1);
	if (str == NULL)
		return ("Error");

	while (k != j)
	{
		str[k] = s1[k];
		k++;
	}

	while (k != n)
	{
		str[k] = s2[h];
		k++;
		h++;
	}

	return (str);

	free(str);

	str = NULL;
}

/*int main()
{
	char s1[] = "Daddy ";
	char s2[] = "Yankee";
	
	printf("%s", ft_strjoin(s1, s2));

	return 0;
}*/