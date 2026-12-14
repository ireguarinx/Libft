/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 15:10:41 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/12 21:08:09 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	u;

	i = ft_strlen(s);
	u = (char)c;
	while (i >= 0)
	{
		if (s[i] == u)
			return ((char *)&s[i]);
		i--;
	}
	return (NULL);
}

/*int main()
{
	char s[] = "i'm tired";

	printf( "%s", ft_strrchr(s, 'i'));
	return (0);
}*/