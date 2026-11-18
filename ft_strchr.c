/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:01:59 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/13 15:31:07 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include "libft.h"

char *ft_strchr(const char *s, int c)
{
	int i = 0;
	char u = (char)c;
	char *str = (char *)s;
	
	while (str[i] != u && str[i] != '\0')
		i++;
	if (str[i] == u)
		return (&str[i]);
	else
		return (NULL);
}

/*int main()
{
	char s[] = "I'm tired";

	printf( "%s", ft_strchr(s, 't'));
	return(0);
}*/