/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 16:11:35 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 10:23:48 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>
#include <ctype.h>*/

int	ft_isalnum(int c)
{
	if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')
		|| (c >= '0' && c <= '9'))
		return (1);
	else
		return (0);
}

/*int main()
{
	char a = 'A';
	char b = 'a';
	char c = '1';
	char d = '-';

	printf("%d", ft_isalnum(a));
	printf("\n%d", ft_isalnum(b));
	printf("\n%d", ft_isalnum(c));
	printf("\n%d", ft_isalnum(d));
}*/