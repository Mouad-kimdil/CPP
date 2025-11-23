NAME = BitcoinExchange

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -MMD -MP -std=c++98 

OBJ_DIR = obj
RM = rm -rf

SRCS = main.cpp BitcoinExchange.cpp
OBJS = ${addprefix ${OBJ_DIR}/, ${SRCS:.cpp=.o}}
DEPENDS = ${OBJS:.o=.d}

all: ${NAME}

${NAME}: ${OBJS}
	${CXX} ${CXXFLAGS} $^ -o $@

${OBJ_DIR}/%.o: %.cpp | ${OBJ_DIR}
	${CXX} ${CXXFLAGS} -c $< -o $@

${OBJ_DIR}:
	@mkdir -p ${OBJ_DIR}

clean:
	${RM} ${OBJ_DIR}

fclean: clean
	${RM} ${NAME}

re: fclean all

.PHONY: all clean fclean re

-include ${DEPENDS}
