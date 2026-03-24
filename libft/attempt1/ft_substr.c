/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbinnazl <nbinnazl@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/17 07:27:34 by nbinnazl          #+#    #+#             */
/*   Updated: 2024/03/17 07:27:35 by nbinnazl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	new;

	if (!s)
		return (NULL);
	if (ft_strlen(s) < start)
	{
		sub = ft_calloc(1, sizeof(char));
		if (!sub)
			return (NULL);
	}
	else
	{
		new = ft_strlen(s + start);
		if (!(new < len))
			new = len;
		sub = (char *)malloc((new + 1) * sizeof(char));
		if (!sub)
			return (NULL);
		sub[new] = 0;
		while (new-- > 0)
			sub[new] = s[start + new];
	}
	return (sub);
}
