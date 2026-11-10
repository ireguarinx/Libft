/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:40:22 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/10 09:51:25 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>
#include <ctype.h>*/

int ft_isalpha (char c)
{
	if (c>='0' && c<='9')
		return (1);
	else
		return (0);
}

/*int main ()
{
	char c = '8';
	printf("%d", ft_isalpha(c));
	printf("\n%d", isdigit(c));
}*/