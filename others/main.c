/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pearredo <pearredo@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/26 18:19:03 by pearredo          #+#    #+#             */
/*   Updated: 2025/11/27 14:40:34 by pearredo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"
#include <stdio.h>
#include <limits.h>

int	main(void)
{
	char	*c;

	c = 0;
	ft_printf("\n");
	ft_printf("				#####################\n");
	ft_printf("				# FT_PRINTF TESTING #\n");
	ft_printf("				#####################\n\n");
	ft_printf("	# Standard  printf:\n\n");
	printf("-> returned: %d\n",
		printf("H%do %cor%s %%i: %i %%u: %u %%X: %X %%p: %p %%%%\n",
			-311, 'W', "ld!", INT_MIN, INT_MIN, INT_MIN, c));
	ft_printf("\n");
	ft_printf("	# My ft_printf:\n\n");
	ft_printf("-> returned: %d\n",
		ft_printf("H%do %cor%s %%i: %i %%u: %u %%X: %X %%p: %p %%%%\n",
			-311, 'W', "ld!", INT_MIN, INT_MIN, INT_MIN, c));
	ft_printf("\n");
	ft_printf("				Finished ¯\\_(ツ)_/¯\n\n");
	return (0);
}
