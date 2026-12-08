/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 20:34:57 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/08 14:58:58 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	size_t	k;
	size_t	h;
	char	*str;

	i = ft_strlen(s2);
	j = ft_strlen(s1);
	h = 0;
	k = -1;
	str = malloc((i+j+1)*1);
	if (str == NULL)
		return (NULL);
	while (k++ != (i+j))
	{
		str[k] = s1[k];
	}
	while (k != (i+j))
	{
		str[k] = s2[h];
		k++;
		h++;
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