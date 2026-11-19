/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:43:08 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/18 14:15:39 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char **ft_split(char const *s, char c)
{
	char *str = (char *)s;
	int i = 0;
	
	while(str[i] != c)
	{
		
	}
}

int main()
{
	char s[] = "aa bb";
	char c = ' ';
	
	printf/¡("%s", ft_split(s, c));
}