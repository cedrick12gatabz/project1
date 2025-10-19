/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cgatabaz <cgatabaz@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 16:23:36 by cgatabaz          #+#    #+#             */
/*   Updated: 2025/10/18 17:45:18 by cgatabaz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

       char *strrchr(const char *s, int c)

	{ 
		const char *t;

		t = (char *)s;
		t += ft_strlen(s);
		while (t != s && *t != c)
			--t;
		if (*t == c)
			return ((char *)t);
		return(NULL);
	}

		
