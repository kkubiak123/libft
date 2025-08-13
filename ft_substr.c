/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkubiak <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 17:46:50 by kkubiak           #+#    #+#             */
/*   Updated: 2025/01/22 17:48:05 by kkubiak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*result;
	size_t	bytes;

	if (!s)
		return (NULL);
	if (start >= (size_t) ft_strlen(s))
		start = (size_t) ft_strlen(s);
	s += start;
	bytes = 0;
	if (len >= (size_t) ft_strlen(s))
		bytes = (size_t) ft_strlen(s);
	else
		bytes = len;
	result = (char *) malloc((bytes + 1) * sizeof(char));
	if (!result)
		return (NULL);
	ft_strlcpy(result, s, bytes + 1);
	return (result);
}
