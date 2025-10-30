#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("Shrubbery Creation", 145, 137), _target("Default") {
}

ShrubberyCreationForm::ShrubberyCreationForm( const std::string &target) : AForm("Shrubbery Creation", 145, 137), _target(target) {
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other), _target(other._target) {
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other) {
	if (this != &other) {
		AForm::operator=(other);
		_target = other._target;
	}
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm() {
}

void ShrubberyCreationForm::execute(Bureaucrat const &executor) const {
	if (!getIsSigned()) {
		throw std::runtime_error("Form not signed");
	}
	if (executor.getGrade() > getExecute()) {
		throw AForm::GradeTooLowException();
	}
	std::string fileName = _target + "_shrubbery";
	std::ofstream file(fileName.c_str());

	if (!file.is_open()) {
		throw std::runtime_error("Couldn't create file");
	}
	file << "    /\\    " << std::endl;
	file << "   /  \\   " << std::endl;
	file << "  /    \\  " << std::endl;
	file << " /______\\ " << std::endl;
	file << "    ||     " << std::endl; 
	file << "    ||     " << std::endl;
	file.close(); 
}