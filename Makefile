NAME		:= push_swap

CC			:= cc
CFLAGS		:= -Wall -Wextra -Werror
CPPFLAGS	:=
LDLIBS		:=

SRC_DIR		:=	. \
				parsing/. \
				ftprintf/. \
				libft/.

OBJ_DIR		:= obj
SRCS		:= $(shell find . -name '*.c' -not -path './$(OBJ_DIR)/*')
OBJS		:= $(SRCS:./%.c=$(OBJ_DIR)/%.o)
DEPS		:= $(OBJS:.o=.d)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $^ $(LDLIBS) -o $@

$(OBJ_DIR)/%.o: %.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(CPPFLAGS) -MMD -MP -c $< -o $@

run: all
	./$(NAME) $(ARGS)

clean:
	rm -rf $(OBJ_DIR)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all

-include $(DEPS)

.PHONY: all run clean fclean re
