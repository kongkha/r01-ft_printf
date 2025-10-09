SRCS_DIR := .
INC_DIRS := . libft
BUILD_DIR ?= .

SRCS := $(wildcard $(SRCS_DIR)/*.c)

OBJS := $(SRCS:$(SRCS_DIR)/%.c=$(BUILD_DIR)/%.o)

INC_FLAGS := $(addprefix -I, $(INC_DIRS))
CFLAGS += -Wall -Wextra -Werror $(INC_FLAGS)

CC ?= cc

NAME := libftprintf.a

LIBFT_DIR := libft
LIBFT := $(LIBFT_DIR)/libft.a

.PHONY: all clean fclean re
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
