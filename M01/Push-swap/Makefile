NAME = push_swap
CC = cc 
CFLAGS = -Wall -Werror -Wextra

INCLUDES = -Ilibft

LIBFT = libft/libft.a

CHECKER = checker

COMMON_SRCS = list_utils.c \
				moves/swap_push.c \
				papers_please.c \
				moves/rotate.c \
				moves/r_rotate.c

PUSH_SRCS = main.c \
			sort/sort.c \
			sort/small_sort.c \
			sort/sort_utils.c \
			sort/quick_sort.c \
			sort/quick_sortutils.c \
			bench.c \
			moves/write_swap_push.c

BONUS_SRCS =  bonus/main_bonus.c \
				bonus/utils_bonus.c \


PUSH_OBJS = $(PUSH_SRCS:.c=.o)

COMMON_OBJS= $(COMMON_SRCS:.c=.o)

BONUS_OBJS = $(BONUS_SRCS:.c=.o)

all: $(NAME)

bonus: $(LIBFT) $(COMMON_OBJS) $(BONUS_OBJS)
	$(CC) $(CFLAGS) $(COMMON_OBJS) $(BONUS_OBJS) $(LIBFT) -o $(CHECKER)

$(NAME): $(LIBFT) $(PUSH_OBJS) $(COMMON_OBJS)
	$(CC)  $(CFLAGS) $(COMMON_OBJS) $(PUSH_OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	make -C libft

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@


clean:
	rm -f $(PUSH_OBJS) $(COMMON_OBJS) $(BONUS_OBJS)
	make -C libft clean

fclean: clean
	rm -f $(NAME) $(CHECKER)
	make -C libft fclean

re: fclean all

.PHONY: all clean fclean re bonus
