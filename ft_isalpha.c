/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:40:22 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/09 13:07:45 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>
#include <ctype.h>*/

int ft_isalpha (char c)
{
	if ((c>='A' && c<='Z') || (c>='a' && c<='z'))
		return (1);
	else
		return (0);
}

/*int main ()
{
	char c = 'a';
	printf("%d", ft_isalpha(c));
	printf("\n%d", isalpha(c));
}*/