SRCS_DIR := .
INC_DIRS := . libft
BUILD_DIR ?= .

SRCS := $(wildcard $(SRCS_DIR)/*.c)

OBJS := $(SRCS:$(SRCS_DIR)/%.c=$(BUILD_DIR)/%.o)

INC_FLAGS := $(addprefix -I, $(INC_DIRS))
CFLAGS += -Wall -Wextra -Werror $(INC_FLAGS)

CC ?= cc

NAME := libftprintf.a

.PHONY: all clean fclean re
all: $(NAME) libft/libft.a
clean:
	$(RM) $(OBJS)
fclean: clean
	$(RM) $(NAME)
re: fclean all

libft/libft.a: libft
	$(MAKE) -C libft $@

so:
	$(CC) -nostartfiles -fPIC $(CFLAGS) $(SRCS)
	$(CC) -nostartfiles -shared -o libft.so $(OBJS)

$(NAME): $(OBJS)
	ar rcs $@ $^
$(BUILD_DIR)/%.o: $(SRCS_DIR)/%.c | $(BUILD_DIR)
	$(CC) -c $(CFLAGS) -o $@ $<
$(BUILD_DIR):
	mkdir -p $@
