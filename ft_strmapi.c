/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kkubiak <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 18:21:24 by kkubiak           #+#    #+#             */
/*   Updated: 2025/01/22 18:21:48 by kkubiak          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*scpy;
	int		slen;
	int		i;

	if (!s)
		return (NULL);
	slen = ft_strlen(s);
	scpy = (char *) ft_calloc(slen + 1, sizeof(char));
	if (!scpy)
		return (NULL);
	i = -1;
	while (++i < slen)
		scpy[i] = f(i, s[i]);
	scpy[i] = 0;
	return (scpy);
}
