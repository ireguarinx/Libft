/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iguarino <iguarino@student.42.com>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:14:46 by iguarino          #+#    #+#             */
/*   Updated: 2026/12/03 17:21:02 by iguarino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

typedef struct s_list
{
	void *content;
	struct s_list *next;
} t_list;

t_list *ft_lstnew(void *content)
{
	t_list *node;

	node=malloc(sizeof(t_list));
	if (!node)
		return(NULL);
	node->content = content;
	node->next = NULL;
	
	return node;
}

void ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}

unsigned int ft_lstsize(t_list *lst)
{
	unsigned int i = 0;
	while(lst)
	{
		i++;
		lst = lst->next;
	}
	return (i);
}

t_list *ft_lstlast(t_list *lst)
{
	if (lst)
	{
		while(lst->next!=NULL)
		{
			lst = lst->next;
		}
		return(lst);
	}
	else
		return (NULL);
}

void ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list *end = ft_lstlast(*lst);
	
	if (*lst==NULL)
		*lst = new;
	else
	{
		new->next = NULL;
		end->next = new;
	}
}

void ft_lstdelone(t_list *lst, void (*del)(void*))
{
	del(lst->content);
	free(lst);
}

void ft_lstclear(t_list **lst, void (*del)(void*))
{
	while (*lst)
	{
		t_list *aux = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = aux;
	}
}

void ft_lstiter(t_list *lst, void (*f)(void *))
{
	while(lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}

t_list *ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list *new = malloc(sizeof(lst));
	while(lst)
	{
		t_list *node = ft_lstnew(f(lst->content));
		ft_lstadd_back(new, node);
		lst=lst->next;
	}

	return (new);	
}

int main()
{
	char ejemplo[] = "prueba";
	char ejemplo2[] = "prueba2";
	t_list *example = ft_lstnew(ejemplo);

	printf("%s\n", (char *)example->content);

}