/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:52:47 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/18 14:09:37 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strtrim(char const *s1, char const *set)
{
	size_t i = 0;
	size_t j = 0;
	size_t m = 0;
	size_t n;
	size_t a;
	
	while (set[i] != '\0')
	{
		i++;
	}

	while (s1[j] != '\0')
	{
		j++;
	}

	char *str = malloc(j*1);
	
	while (s1[m] == set[m])
	{
		m++;
	}

	n = i;
	a = i+1;
	
	while (s1[j] == set[i] && a != 0)
	{
		j--;
		
		if (i!=0)
			i--;
		a--;
	}

	while (m != j+1)
	{
		str[i] = s1[m];
		m++;
		i++;
	}
	
	return(str);

	free(str);

	str = NULL;
}

/*int main()
{
	char s1[] = "777vegetta777";
	char set[] = "777";

	printf("%s", ft_strtrim(s1, set));

	return 0;
}*/