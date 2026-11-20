/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:43:08 by iguarino          #+#    #+#             */
/*   Updated: 2026/11/20 15:56:46 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int		ft_countwords(char const *str, char c)
{
	int count;
	int	i;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] == c)
			i++;
		if (str[i] != c && str[i] != '\0')
			count++;
		while (str[i] != c && str[i] != '\0')
			i++;
	}
	return (count);
}

static int ft_lenpos (char const *s, char c, int pos)
{
	int i = 0;
	int p = 0;
	int len = 0;

	while (p != pos)
	{
		if (s[i] == c && s[i+1] != c)
		{
			p++;
		}
		i++;
	}

	while (s[i] != c && s[i] != '\0')
	{
		len++;
		i++;
	}

	return(len);
}

char **ft_split(char const *s, char c)
{
	int i = 0;
	int j = 0;
	int n = 0;
	char *str = (char *)s;
	int p = 0;
	int h = 0;

	int count = ft_countwords(s, c);
	
	char **split = malloc(sizeof(char *) * count);

	while(p < count)
	{
		split[p] = malloc(sizeof(str[0]) * ft_lenpos(s, c, p));
		p++;
	}
	
	while (str[h] != '\0')
	{
		while (str[h] != c && str[h] != '\0')
		{
		split[i][j] = str[n];
		j++;
		n++;
		h++;
		}
		j = 0;
		h++;
		i++;
		n++;
	}

	return(split);
}

/*int main()
{
	char s[] = "aa bb";
	char c = ' ';
	int i;
	
	char **split = ft_split(s, c);
	
	printf("%s\n", split[0]);
	printf("%s\n", split[1]);

	i = 0;
	while (split[i] != NULL)
	{
		free(split[i]);
		i++;
	}
	free(split);
}*/