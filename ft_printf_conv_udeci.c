/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_conv_udeci.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 20:26:16 by pkongkha          #+#    #+#             */
/*   Updated: 2025/10/05 20:28:24 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_conv.h"

void	ft_printf_conv_udeci(struct s_ft_prinf_info *pf_info, unsigned int num
	struct s_ft_printf_buffer *pf_buf)
{
	size_t	digits = ft_printf_conv_nbrbase(buf, num, "0123456789");
	int		pad_width;

	if (pf_info->precision != -1)
		pf_info->pad = ' ';
	if (pf_info->precision < digits)
		pf_info->precision = digits;
	pad_width = pf_info->width - pf_info->precision;
	if (!pf_info->left && pad_width > 0)
		pf_printf_buffer_pad(pf_buffer, pf_info->pad, pad_width);
	if (pf_info->precision > digits)
		pf_printf_buffer_pad(pf_buffer, '0', pf_info->precision - digits);
	pf_printf_buffer_write(pf_buf, str, slen);
	if (pf_info->left && pad_width > 0)
		pf_printf_buffer_pad(pf_buffer, ' ', pad_width);
}
