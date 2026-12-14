/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 10:12:41 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/13 11:49:00 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	i;
	char	*array;

	i = 0;
	if (nmemb != 0 && size > (size_t)-1 / nmemb)
		return (NULL);
	array = malloc(nmemb * size);
	if (array == NULL)
		return (NULL);
	while (i < nmemb * size)
	{
		array[i] = '\0';
		i++;
	}
	return (array);
}

// int main()
// {
// 	// Allocate memory for a number of items
// 	int numItems = 10;
// 	int *myArray = ft_calloc(numItems, sizeof(int));

// 	// Write into the memory
// 	for(int i = 0; i < numItems; i++) {
// 	myArray[i] = i + 1;
// 	}

// 	// Display the contents of the memory
// 	for(int i = 0; i < numItems; i++) {
// 	printf("%d ", myArray[i]);
// 	}

// 	// Free the memory
// 	free(myArray);
// 	myArray = NULL;
// }