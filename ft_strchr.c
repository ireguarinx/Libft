/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:01:59 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 11:27:24 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	u;
	char	*str;

	i = 0;
	u = (char)c;
	*str = (char *)s;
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