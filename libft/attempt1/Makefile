HEAD		= ./includes/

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
B_SRCP		= $(addprefix ft_, ${SRC})
B_SRCS		= $(addsuffix _bonus.c, ${B_SRCP})
B_OBJS		= ${B_SRCS:.c=.o}

SRC			= ${D_SRC} ${A_SRC}
SRCP		= $(addprefix ft_, ${SRC})
SRCS		= $(addsuffix .c, ${SRCP})
OBJS		= ${SRCS:.c=.o}

CC			= gcc
CFLAGS		= -Wall -Wextra -Werror
NAME		= libft.a
RM			= rm -rf
AR			= ar rcs

$(NAME):	${OBJS}
			$(AR) ${NAME} ${OBJS}

default:	${D_OBJS}
			$(AR) ${NAME} ${D_OBJS}

additional:	${A_OBJS}
			$(AR) ${NAME} ${A_OBJS}

bonus:		${B_OBJS}
			$(AR) ${NAME} ${B_OBJS}

.c.o:		
			${CC} ${CFLAGS} -c $< -o ${<:.c=.o}

all:		$(NAME)

clean:		
			$(RM) ${OBJS} ${B_OBJS}

fclean:		clean
			$(RM) ${OBJS} ${B_OBJS}

re:			fclean all

.PHONY:		all default additional bonus clean fclean re
