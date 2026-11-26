/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 10:02:48 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/26 17:46:46 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>
#include <ctype.h>*/

int ft_isascii (int c)
{
	if (c >=0 && c <= 127)
		return (1);
	else
		return (0);
}

/*int main()
{
	char c = '2';

	printf("%d", ft_isascii(c));
	return (0);
}*/