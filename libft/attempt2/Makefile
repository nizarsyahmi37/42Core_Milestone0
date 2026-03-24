D_SRC		= atoi bzero calloc isalnum isalpha isascii isdigit isprint \
            memcpy memchr memcmp memmove memset strchr strdup strlcat \
            strlcpy strlen strncmp strnstr strrchr tolower toupper
D_SRCP		= $(addprefix ft_, ${D_SRC})
D_SRCS		= $(addsuffix .c, ${D_SRCP})
D_OBJS		= ${D_SRCS:.c=.o}

A_SRC		= itoa putchar_fd putendl_fd putnbr_fd putstr_fd split \
            striteri strjoin strmapi strtrim substr
A_SRCP		= $(addprefix ft_, ${A_SRC})
A_SRCS		= $(addsuffix .c, ${A_SRCP})
A_OBJS		= ${A_SRCS:.c=.o}

B_SRC		= lstadd_back lstadd_front lstclear lstdelone lstiter lstlast \
            lstmap lstnew lstsize
B_SRCP		= $(addprefix ft_, ${B_SRC})
B_SRCS		= $(addsuffix .c, ${B_SRCP})
B_OBJS		= ${B_SRCS:.c=.o}

SRC			= ${D_SRC} ${A_SRC}
SRCP		= $(addprefix ft_, ${SRC})
SRCS		= $(addsuffix .c, ${SRCP})
OBJS		= ${SRCS:.c=.o}

NAME		= libft.a
CC			= gcc -Wall -Wextra -Werror
RM			= rm -f
AR			= ar rcs

%.o: %.c libft.h
			${CC} -I. -c $< -o ${<:.c=.o}

all:		${NAME}

$(NAME):	${OBJS} libft.h
			${AR} ${NAME} ${OBJS}

bonus:		${B_OBJS} libft.h
			${AR} ${NAME} ${B_OBJS}

clean:
			${RM} ${OBJS} ${B_OBJS}

fclean:		clean
			${RM} ${NAME}

re:			fclean all

.PHONY:		all clean fclean re bonus
