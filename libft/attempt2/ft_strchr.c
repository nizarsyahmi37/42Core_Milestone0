/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbinnazl <nbinnazl@student.42kl.edu.my>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/17 07:26:10 by nbinnazl          #+#    #+#             */
/*   Updated: 2024/03/17 07:26:11 by nbinnazl         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	cur;

	cur = 0;
	while (s[cur] && s[cur] != (unsigned char)c)
		cur++;
	if (s[cur] == (unsigned char)c)
		return ((char *)(s + cur));
	return (NULL);
}
