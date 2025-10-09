/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_conv_udeci.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 20:26:16 by pkongkha          #+#    #+#             */
/*   Updated: 2025/10/10 02:12:06 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_conv.h"

void	ft_printf_conv_udeci(struct s_ft_printf_info *pf_info, unsigned int num,
	struct s_ft_printf_buffer *pf_buf)
{
	char			buf[10];
	const ssize_t	digits = ft_printf_conv_unbrbase(buf, num, "0123456789");
	int				pad_width;

	if (pf_info->precision != -1)
		pf_info->pad = ' ';
	if (pf_info->precision < digits)
		pf_info->precision = digits;
	pad_width = pf_info->width - pf_info->precision;
	if (!pf_info->left && pad_width > 0)
		ft_printf_buffer_pad(pf_buf, pf_info->pad, pad_width);
	if (pf_info->precision > digits)
		ft_printf_buffer_pad(pf_buf, '0', pf_info->precision - digits);
	ft_printf_buffer_write(pf_buf, buf, digits);
	if (pf_info->left && pad_width > 0)
		ft_printf_buffer_pad(pf_buf, ' ', pad_width);
}
