/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nramasim <nramasim@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 13:45:16 by nramasim          #+#    #+#             */
/*   Updated: 2026/02/08 15:41:56 by nramasim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;
	void	*empty_params;
	size_t	total;

	if (nmemb == 0 || size == 0)
	{
		empty_params = malloc(0);
		return (empty_params);
	}
	total = nmemb * size;
	if (total / nmemb != size)
		return (0);
	ptr = malloc(total);
	if (!ptr)
		return (0);
	ft_bzero(ptr, total);
	return (ptr);
}
