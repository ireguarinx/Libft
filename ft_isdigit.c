/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:40:22 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/26 13:12:47 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>
#include <ctype.h>*/

int ft_isdigit (int c)
{
	if (c>='0' && c<='9')
		return (1);
	else
		return (0);
}

/*int main ()
{
	char c = '0';
	printf("%d", ft_isdigit(c-1));
	printf("\n%d", isdigit(c-1));
}*/