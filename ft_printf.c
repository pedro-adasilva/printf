/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 14:09:25 by pearredo          #+#    #+#             */
/*   Updated: 2025/11/27 14:40:03 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	int		total;
	va_list	args;

	total = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format == '%')
		{
			ft_classifier(&format, &total, args);
			format++;
		}
		if (*format && *format != '%')
		{
			ft_countputchar(*format, &total);
			format++;
		}
	}
	va_end(args);
	return (total);
}
