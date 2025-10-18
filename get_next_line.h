/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evafletefolgueira <evafletefolgueira@st    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 14:48:49 by evafletefol       #+#    #+#             */
/*   Updated: 2025/10/18 14:59:53 by evafletefol      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>

/*
** BUFFER_SIZE define cuántos bytes se leen de cada vez con read().
** Si el evaluador no define este valor al compilar, usamos 42 por defecto.
*/
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

/*
** Prototipos de las funciones necesarias.
** No se permite usar libft, así que reescribimos las auxiliares aquí.
*/
char	*get_next_line(int fd);
char	*ft_strjoin(char *s1, char *s2);
char	*ft_strchr(char *s, int c);
size_t	ft_strlen(char *s);
char	*ft_substr(char *s, unsigned int start, size_t len);

#endif
