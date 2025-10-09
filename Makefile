SRCS_DIR := .
INC_DIRS := . libft
BUILD_DIR ?= .

SRCS := $(addprefix $(SRCS_DIR)/, ft_printf_buffer_flush.c ft_printf_buffer_init.c ft_printf_buffer_pad.c ft_printf_buffer_putc.c ft_printf_buffer_puts.c ft_printf_buffer_write.c ft_printf.c ft_printf_conv.c ft_printf_conv_char.c ft_printf_conv_deci.c ft_printf_conv_hex.c ft_printf_conv_nbrbase.c ft_printf_conv_ptr.c ft_printf_conv_str.c ft_printf_conv_udeci.c ft_printf_conv_unbrbase.c ft_printf_try_consume_flag.c ft_printf_try_consume_precision.c ft_printf_try_consume_width.c ft_vfprintf.c)

OBJS := $(SRCS:$(SRCS_DIR)/%.c=$(BUILD_DIR)/%.o)

INC_FLAGS := $(addprefix -I, $(INC_DIRS))
CFLAGS += -Wall -Wextra -Werror $(INC_FLAGS)

CC ?= cc

NAME := libftprintf.a

LIBFT_DIR := libft
LIBFT := $(LIBFT_DIR)/libft.a

.PHONY: all clean fclean re
bonus: all
all: $(NAME) libft/libft.a
clean:
	$(MAKE) -C $(LIBFT_DIR) $@
	$(RM) $(OBJS)
fclean: clean
	$(MAKE) -C $(LIBFT_DIR) $@
	$(RM) $(NAME)
re: fclean all

$(LIBFT): $(LIBFT_DIR)
	$(MAKE) -C $< all
$(NAME): $(LIBFT) $(OBJS)
	cp $< $@
	ar rcs $@ $(OBJS)
$(BUILD_DIR)/%.o: $(SRCS_DIR)/%.c | $(BUILD_DIR)
	$(CC) -c $(CFLAGS) -o $@ $<
$(BUILD_DIR):
	mkdir -p $@
