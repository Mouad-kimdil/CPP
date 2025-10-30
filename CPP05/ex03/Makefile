NAME = Intern

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98 -MMD -MP

OBJ_DIR = obj
RM = rm -rf

SRCS = main.cpp AForm.cpp Bureaucrat.cpp PresidentialPardonForm.cpp \
		RobotomyRequestForm.cpp ShrubberyCreationForm.cpp Intern.cpp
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