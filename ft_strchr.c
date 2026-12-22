/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:01:59 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/14 19:03:00 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	u;
	char	*str;

	i = 0;
	u = (char)c;
	str = (char *)s;
	while (str[i] != u && str[i] != '\0')
		i++;
	if (str[i] == u)
		return (&str[i]);
	else
		return (NULL);
}
