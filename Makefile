NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

OBJ_DIR		= obj
HEADER		= push_swap.h
INCLUDES	= -I . -I libft

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS		= main.c \
			  parse_args.c \
			  parse_flags.c \
			  parse_utils.c \
			  disorder.c \
			  benchmark.c \
			  benchmark_utils.c \
			  sort_simple.c \
			  sort_complex.c \
			  sort_adaptive.c \
			  sort_dispatch.c \
			  sort_medium.c \
			  sort_utils.c \
			  push.c \
			  reverse_rotate.c \
			  rotate.c \
			  swap.c \
			  stack_index.c \
			  stack_init.c \
			  stack_utils.c \
			  stack_free.c

OBJS		= $(addprefix $(OBJ_DIR)/, $(SRCS:.c=.o))

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT): FORCE
	@$(MAKE) -C $(LIBFT_DIR) --no-print-directory

FORCE:

$(OBJ_DIR)/%.o: %.c $(HEADER)
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	@$(MAKE) -C $(LIBFT_DIR) clean --no-print-directory
	rm -rf $(OBJ_DIR)

fclean: clean
	@$(MAKE) -C $(LIBFT_DIR) fclean --no-print-directory
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
