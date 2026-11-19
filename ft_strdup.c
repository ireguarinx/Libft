/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:25:45 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/18 14:07:20 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_strdup(const char *s)
{
	int i = 0;
	int j = 0;
	
	while (s[i] != '\0')
		i++;
	
	char *copy = malloc((i+1)*1);

	while (s[j] != '\0')
	{
		copy[j] = s[j];
		j++;
	}
	
	return(copy);

	free(copy);
	copy = NULL;
}

/*int main()
{
    char source[] = "GeeksForGeeks";

    char* target = ft_strdup(source); 

    printf("%s", target);
    return 0;
}*/