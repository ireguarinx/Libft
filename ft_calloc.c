/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 10:12:41 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/04 10:21:51 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	i;
	int		*array;

	i = 0;
	*array = malloc(nmemb * size);
	if (array == NULL)
		return ("Memory allocation failed!\n");
	while (i < nmemb)
	{
		array[i] = '\0';
		i++;
	}
	return (&array[0]);
}

// int main()
// {
// 	// Allocate memory for a number of items
// 	int numItems = 15;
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