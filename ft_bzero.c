/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:00:28 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 10:17:44 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include <stdio.h>
#include <strings.h>
#include <stdlib.h>*/

void	ft_bzero(void *s, size_t n)
{
	size_t	i;
	char	*aux_s;

	aux_s = (char *)s;
	i = 0;
	while (i < n)
	{
		aux_s[i] = '\0';
		i++;
	}
}

/*int main()
{
	char	buffer[4] = "HOLA";

	ft_bzero(buffer+2, sizeof(buffer));
	printf("%s", buffer);
	return 0;
}*/