/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_countputstr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 22:07:15 by pedro             #+#    #+#             */
/*   Updated: 2025/11/27 14:40:10 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_countputstr(const char *str, int *total)
{
	if (!str)
	{
		write(1, "(null)", 6);
		*total += 6;
		return ;
	}
	while (*str)
	{
		write(1, str, 1);
		*total += 1;
		str++;
	}
}
