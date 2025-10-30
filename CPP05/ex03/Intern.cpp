#include "Intern.hpp"
#include <iostream>

Intern::Intern() {

}

Intern::Intern(const Intern &other) {
	(void) other;
}

Intern::~Intern() {

}

Intern &Intern::operator=(const Intern &other) {
	(void) other;
	return (*this);
}

static AForm *createShrubbery(const std::string &target) {
	return (new ShrubberyCreationForm(target));
}

static AForm *createRobotomy(const std::string &target) {
	return (new RobotomyRequestForm(target));
}
static AForm *createPardon(const std::string &target) {
	return (new PresidentialPardonForm(target));
}

AForm	*Intern::makeForm(const std::string &formName, const std::string &target) {
	static const FormInfo forms[] = {
		{"shrubbery creation", &createShrubbery},
		{"robotomy request", &createRobotomy},
		{"presidential pardon", &createPardon}
	};

	for (int i = 0; i < 3; i++) {
		if (formName == forms[i].name) {
			std::cout << "Intern creates " << formName << std::endl;
			return (forms[i].creator(target));
		}
	}
	std::cout << "Error: Unknown form name [" << formName << "]" <<  std::endl;
	return (NULL);
}