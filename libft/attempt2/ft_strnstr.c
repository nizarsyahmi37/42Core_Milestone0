/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbinnazl <nbinnazl@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/17 07:27:13 by nbinnazl          #+#    #+#             */
/*   Updated: 2024/03/17 07:27:14 by nbinnazl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	cur1;
	size_t	cur2;
	size_t	l;

	cur1 = 0;
	l = ft_strlen(little);
	if (!len && little[0])
		return (NULL);
	if (!little[0])
		return ((char *)big);
	while (big[cur1] && (cur1 + l - 1) < len)
	{
		cur2 = 0;
		while (little[cur2] && big[cur1 + cur2] == little[cur2])
		{
			if (cur2 == l - 1)
				return ((char *)(big + cur1));
			cur2++;
		}
		cur1++;
	}
	return (0);
}
