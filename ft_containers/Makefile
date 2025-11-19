NAME = ft_containers

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -MMD -MP -Wno-self-assign-overloaded -Iincludes -Isrcs

OBJ_DIR = obj
RM = rm -rf

TEST_DIR = tests
SRCS = list.cpp
OBJS = ${addprefix ${OBJ_DIR}/, ${SRCS:.cpp=.o}}
DEPENDS = ${OBJS:.o=.d}

all: ${NAME}

${NAME}: ${OBJS}
	${CXX} ${CXXFLAGS} $^ -o $@

${OBJ_DIR}/%.o: ${TEST_DIR}/%.cpp | ${OBJ_DIR}
	${CXX} ${CXXFLAGS} -c $< -o $@

${OBJ_DIR}:
	@mkdir -p ${OBJ_DIR}

clean:
	${RM} ${OBJ_DIR}

fclean: clean
	${RM} ${NAME} test.log

re: fclean all

test: ${NAME}
	./${NAME}

.PHONY: all clean fclean re test

-include ${DEPENDS}