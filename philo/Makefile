NAME = philo
SRC = src
INC = inc
OBJ = obj
RM = rm -f
CFLAGS = -Wall -Wextra -Werror

SRCS = src/action.c src/eat.c src/exit.c src/main.c src/output.c src/parse.c src/utils.c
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