/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kmaljian <kmaljian@student.42yerevan.am>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:55:19 by kmaljian          #+#    #+#             */
/*   Updated: 2026/12/05 17:35:49 by kmaljian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	int				j;
	unsigned int	c;
	int				s;

	s = 0;
	i = 0;
	j = 0;
	while (src[s] != '\0')
		s ++;
	while (i < size && dest[i] != '\0')
		i ++;
	c = i;
	if (size <=  c)
		return (c + s);
	while (src[j] != '\0' && i < size -1)
	{
		dest[i] = src[j];
		i ++;
		j ++;
	}
	dest[i] = '\0';
	return (c + s);
}
