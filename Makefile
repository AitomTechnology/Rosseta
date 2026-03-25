NAME = rush-02

SRCS = srcs/main.c srcs/utils.c srcs/utils2.c srcs/utils3.c srcs/utils4.c\
       srcs/file_reader.c srcs/dict_parser.c srcs/dict_utils.c\
       srcs/dict_utils2.c srcs/converter.c srcs/convert_group.c

OBJS = $(SRCS:.c=.o)

CC = cc
CFLAGS = -Wall -Wextra -Werror -Iincludes

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean $(NAME)
