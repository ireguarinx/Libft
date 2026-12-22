/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:55:46 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/15 18:19:14 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int				i;
	char			*copy;
	unsigned int	len;
	char			*new;

	i = 0;
	if (!s || !f)
		return (NULL);
	copy = (char *)s;
	len = ft_strlen(copy);
	new = malloc(sizeof(char) * (len + 1));
	if (!new)
		return (NULL);
	while (s[i] != '\0')
	{
		new[i] = f(i, copy[i]);
		i++;
	}
	new[i] = '\0';
	return (new);
}
