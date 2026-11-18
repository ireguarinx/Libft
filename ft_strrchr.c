/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 15:10:41 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/13 15:20:13 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strrchr(const char *s, int c)
{
	int i= 0;
	char u = (char)c;
	char *str = (char *)s;
	int len = strlen(str);

	while(str[len - 1 - i] != u && (len - 1 - i) >= 0)
		i++;
	if (str[len - 1 - i] == u)
		return (&str[len -1 -i]);
	else
		return (NULL);
}

/*int main()
{
	char s[] = "i'm tired";

	printf( "%s", ft_strrchr(s, 'i'));
	return (0);
}*/