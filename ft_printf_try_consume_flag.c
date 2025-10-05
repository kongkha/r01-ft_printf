/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_try_consume_flag.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 18:23:09 by pkongkha          #+#    #+#             */
/*   Updated: 2025/10/05 18:31:34 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_consume.h"

void	ft_printf_try_consume_flag(struct s_ft_printf_info *ft_printf_info,
	const char *format)
{
	static const char	map_table[128] = { ['#'] = 2, ['0'] = 1, ['-'] = 3,
		[' '] = 4, ['+'] = 5 };
	static const void	*set_table[] = {
		[table['#']] = &ft_printf_info->alt,
		[table['-']] = &ft_printf_info->left,
		[table[' ']] = &ft_printf_info->space,
		[table['+']] = &ft_printf_info->showsign
	};

	while (map_table[*format])
	{
		if (*format == '0')
			ft_printf_info->pad = '0';
		else
			set_table[map_table[*format]] = 1;
		++format;
	}
}

