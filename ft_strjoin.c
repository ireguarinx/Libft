/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 13:46:16 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/14 13:47:14 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	size_t	k;
	char	*str;

	i = ft_strlen(s2);
	j = ft_strlen(s1);
	k = 0;
	str = malloc ((i + j + 1) * 1);
	if (str == NULL)
		return (NULL);
	while (k < j)
	{
		str[k] = s1[k];
		k++;
	}
	while (k - j < i)
	{
		str[k] = s2[k - j];
		k++;
	}
	str[k] = '\0';
	return (str);
}

// int main()
// {
// 	char s1[] = "Daddy ";
// 	char s2[] = "Yankee";
// 	printf("%s", ft_strjoin(s1, s2));
// 	return 0;
// }