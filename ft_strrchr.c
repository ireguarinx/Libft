/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 15:10:41 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:43:14 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	u;
	char	*str;
	int		len;

	i = 0;
	u = (char)c;
	*str = (char *)s;
	len = strlen(str);
	while (str[len - 1 - i] != u && (len - 1 - i) >= 0)
		i++;
	if (str[len - 1 - i] == u)
		return (&str[len - 1 - i]);
	else
		return (NULL);
}

/*int main()
{
	char s[] = "i'm tired";

	printf( "%s", ft_strrchr(s, 'i'));
	return (0);
}*/