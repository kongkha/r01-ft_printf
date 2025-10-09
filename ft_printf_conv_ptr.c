/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_conv_ptr.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 20:29:02 by pkongkha          #+#    #+#             */
/*   Updated: 2025/10/10 01:43:41 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_conv.h"

void	ft_printf_conv_ptr(struct s_ft_printf_info *pf_info, void *ptr,
	struct s_ft_printf_buffer *pf_buf)
{
	pf_info->alt = 1;
	ft_printf_conv_hex(pf_info, (size_t) ptr, pf_buf);
}
