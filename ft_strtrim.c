/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:52:47 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/12 16:12:23 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	samechar(char const *s1, char const *set)
{
	int	i;

	while (s1[i] == set[i])
		i++;
	return (i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	m;
	size_t	a;
	char	*str;

	i = ft_strlen(set);
	j = ft_strlen(s1);
	str = malloc (j * 1);
	m = samechar(s1, set);
	a = i + 1;
	while (s1[j--] == set[i] && a != 0)
	{
		if (i != 0)
			i--;
		a--;
	}
	while (m != j + 1)
	{
		str[i] = s1[m];
		m++;
		i++;
	}
	return (str);
}

/*int main()
{
	char s1[] = "777vegetta777";
	char set[] = "777";

	printf("%s", ft_strtrim(s1, set));

	return 0;
}*/