/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nramasim <nramasim@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 11:03:15 by nramasim          #+#    #+#             */
/*   Updated: 2026/02/08 15:42:42 by nramasim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

t_list	*ft_lstnew(void *content)
{
	t_list	*new;

	new = malloc(sizeof(t_list));
	if (!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	return (new);
}

/*int	main(void)
{
	t_list	*node;
	char	*str;

	str = "mlay";
	node = ft_lstnew(str);
	if (node == NULL)
	{
		return (1);
	}
	printf("Content: %s\n", (char *)node->content);
	free(node);
	return (0);
}*/
