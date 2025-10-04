NAME = philo_bonus
SRC = src
INC = inc
RM = rm -f
CFLAGS = -Wall -Wextra -Werror

SRCS = src/main.c src/utils.c src/utils_2.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	cc $^ $(CFLAGS) -o $(NAME)

clean:
	${RM} ${OBJS}

fclean: clean
	${RM} ${NAME}

re: fclean all

.PHONY: all clean fclean re
