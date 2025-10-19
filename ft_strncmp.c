/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgatabaz <cgatabaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 18:03:58 by cgatabaz          #+#    #+#             */
/*   Updated: 2025/10/18 18:12:23 by cgatabaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int strncmp(const char *s1, const char *s2, size_t n)
{
	size_t i;


	if (i == 0)
		return (0);
	i =0;
	while ( s1[i] == s2[i] && s1[i] && i < n - 1)
		++i;
	return ( (unsigned char )s1[i] - (unsigned char)s2[i]);
}

