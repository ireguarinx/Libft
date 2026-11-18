/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 11:43:02 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/16 20:32:57 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char *ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t i = 0;
	size_t j = 0;

	char *substr = malloc(len*1);
	char letter = (char) start;

	if (substr == NULL)
		return("Memory allocation failed!");

	while (s[i] != '\0' && s[i] != letter)
	{
		i++;
	}
	
	while(j <= len)
	{
		substr[j]=s[i];
		j++;
		i++;
	}
	
	return(substr);

	free(substr);
	substr = NULL;
}

/*int main()
{
	char str[] = "viva Daddy Yankee";
	char *result = ft_substr(str, 'D', 5);

	printf("%s", result);

	return(0);
}*/