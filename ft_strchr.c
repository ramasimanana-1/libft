/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nramasim <nramasim@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 16:54:18 by nramasim          #+#    #+#             */
/*   Updated: 2026/02/08 15:43:20 by nramasim         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
//#include <stdio.h>

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	*x;

	i = 0;
	x = (char *)s;
	while (x[i] && (x[i] != (unsigned char) c))
	{
		i++;
	}
	if (x[i] == (unsigned char )c)
	{
		return (&x[i]);
	}
	return (0);
}

/*int main(void)
{
	const char s[] = "abc def";
	char *a = strchr(s, ' ');
	printf("s = %s", a);
	return 0;
}*/
