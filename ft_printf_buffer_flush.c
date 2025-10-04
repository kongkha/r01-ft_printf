/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_buffer_flush.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pkongkha <pkongkha@student.42bangkok.com>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 01:34:06 by pkongkha          #+#    #+#             */
/*   Updated: 2025/10/03 01:35:23 by pkongkha         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf_buffer.h"

bool	ft_printf_buffer_flush(struct s_ft_printf_buffer *ft_printf_buffer)
{
	size_t	write_ptr;
	ssize_t	written;

	write_ptr = ft_printf_buffer->write_base;
	while (write_ptr != ft_printf_buffer->write_ptr)
	{
		written = write(1, ft_printf_buffer->write_base,
			ft_printf_buffer->write_ptr - write_ptr);
		if (written < 0)
			return (false);
		write_ptr += written;
	}
	ft_printf_buffer->written +=
		ft_printf_buffer->write_ptr - ft_printf_buffer->write_base;
	ft_printf_buffer->write_ptr = ft_printf_buffer->write_base;
	return (true);
}

