/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:25:45 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/12 16:12:49 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t		i;
	size_t		j;
	char		*copy;

	i = 0;
	j = 0;
	while (s[i] != '\0')
		i++;
	copy = malloc((i + 1) * 1);
	if (copy == NULL)
		return (NULL);
	while (s[j] != '\0')
	{
		copy[j] = s[j];
		j++;
	}
	copy[j] = '\0';
	return (copy);
}

// int main()
// {
//     char source[] = "GeeksForGeeks";

//     char* target = ft_strdup(source); 

//     printf("%s", target);
// 	free(target);
// 	target = NULL;
//     return 0;
// }