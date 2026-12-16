NAME		= push_swap

CC			= cc
CFLAGS		= -Wall -Wextra -Werror

OBJ_DIR		= obj
HEADER		= push_swap.h
INCLUDES	= -I . -I libft

LIBFT_DIR	= libft
LIBFT		= $(LIBFT_DIR)/libft.a

SRCS		= main.c \
			  parsing/parse_args.c \
			  parsing/parse_flags.c \
			  parsing/parse_utils.c \
			  metrics/disorder.c \
			  metrics/benchmark.c \
			  metrics/benchmark_utils.c \
			  sorting/sort_simple.c \
			  sorting/sort_complex.c \
			  sorting/sort_adaptive.c \
			  sorting/sort_dispatch.c \
			  sorting/sort_medium.c \
			  sorting/sort_utils.c \
			  operations/push.c \
			  operations/reverse_rotate.c \
			  operations/rotate.c \
			  operations/swap.c \
			  stack/stack_index.c \
			  stack/stack_init.c \
			  stack/stack_utils.c \
			  stack/stack_free.c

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
