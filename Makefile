# ===== Compiler =====
CC      = gcc
CFLAGS  = -Wall -Wextra -Werror -std=c11 -g

# ===== Target =====
NAME    = evaluator

# ===== Sources =====
SRCS    = main.c evaluator.c stack.c string.c
OBJS    = $(SRCS:.c=.o)

# ===== Default rule =====
all: $(NAME)

# ===== Link step =====
$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

# ===== Compile step =====
%.o: %.c main.h
	$(CC) $(CFLAGS) -c $< -o $@

# ===== Cleanup =====
clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
