/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:17:00 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/10 10:24:24 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>
#include <string.h>*/

int ft_strlen (char *str)
{
	int i;

	i = 0;
	while (str[i]!='\0')
	{
		i++;
	}
	return (i);
}

/*int main()
{
	char str[] = "Hello World";

	printf("%d", ft_strlen(str));
	return 0;
}*/