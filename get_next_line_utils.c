/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evaflete <evaflete@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 14:49:15 by evafletefol       #+#    #+#             */
/*   Updated: 2025/10/20 13:39:42 by evaflete         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

/*
** Devuelve la longitud de una cadena.
** Si el puntero es nulo, devuelve 0 para evitar segfault.
*/
size_t	ft_strlen(char *s)
{
	size_t	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
		i++;
	return (i);
}

/*
** Busca el carácter c dentro de la cadena s.
** Devuelve un puntero a la primera aparición o NULL si no se encuentra.
** Usamos esto para saber si ya se leyó un salto de línea '\n'.
*/
char	*ft_strchr(char *s, int c)
{
	int	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
			return ((char *)&s[i]);
		i++;
	}
	if (c == '\0')
		return ((char *)&s[i]);
	return (0);
}

/*
** Une dos cadenas de texto en una nueva cadena.
** Se libera s1 (el "stash" anterior) después de copiarlo.
** Esto permite concatenar el nuevo bloque leído al contenido previo.
*/

static char	*ft_strjoin_aux(char *s1, char *s2, char *res)
{
	size_t	i;
	size_t	j;

	i = 0;
	while (s1[i])
	{
		res[i] = s1[i];
		i++;
	}
	j = 0;
	while (s2[j])
	{
		res[i] = s2[j];
		i++;
		j++;
	}
	res[i] = '\0';
	return (res);
}

char	*ft_strjoin(char *s1, char *s2)
{
	char	*res;

	if (!s1 && !s2)
		return (NULL);
	if (!s1)
	{
		s1 = (char *)malloc(1);
		if (!s1)
			return (NULL);
		s1[0] = '\0';
	}
	res = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!res)
		return (free(s1), NULL);
	res = ft_strjoin_aux(s1, s2, res);
	free(s1);
	return (res);
}

/*
** Crea una subcadena desde 'start' con longitud 'len'.
** Si el inicio supera la longitud total, devuelve una cadena vacía.
*/
char	*ft_substr(char *s, unsigned int start, size_t len)
{
	char	*res;
	size_t	i;

	if (!s)
		return (0);
	if (start >= ft_strlen(s))
	{
		res = malloc(1);
		if (res)
			res[0] = '\0';
		return (res);
	}
	if (len > ft_strlen(s + start))
		len = ft_strlen(s + start);
	res = malloc(len + 1);
	if (!res)
		return (0);
	i = 0;
	while (i < len && s[start + i])
	{
		res[i] = s[start + i];
		i++;
	}
	res[i] = '\0';
	return (res);
}
