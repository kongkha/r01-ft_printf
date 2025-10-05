/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_conv_deci.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 19:47:56 by pkongkha          #+#    #+#             */
/*   Updated: 2025/10/05 20:35:32 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_conv.h"

void	ft_printf_conv_deci(struct s_ft_prinf_info *pf_info, int num,
	struct s_ft_printf_buffer *pf_buf)
{
	const size_t	digits = ft_printf_conv_nbrbase(buf, num, "0123456789");
	char			sign;
	int				pad_width;

	if (num < 0)
		sign = '-';
	else if (pf_info->showsign)
		sign = '+';
	else if (pf_info->space)
		sign = ' ';
	else
		sign = '\0';
	if (pf_info->precision == -1)
		pf_info->precision = pf_info->width - (sign > 0);
	if (pf_info->precision < digits)
		pf_info->precision = digits;
	pad_width = pf_info->width - pf_info->precision - (sign > 0);
	if (!pf_info->left && pad_width > 0)
		pf_printf_buffer_pad(pf_buffer, ' ', pad_width);
	if (pf_info->precision > digits)
		pf_printf_buffer_pad(pf_buffer, '0', pf_info->precision - digits);
	pf_printf_buffer_write(pf_buf, str, slen);
	if (pf_info->left && pad_width > 0)
		pf_printf_buffer_pad(pf_buffer, ' ', pad_width);
}
