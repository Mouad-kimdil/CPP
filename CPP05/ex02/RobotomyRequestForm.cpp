#include "RobotomyRequestForm.hpp"

RobotomyRequestForm::RobotomyRequestForm() : AForm("Robotomy Request", 72, 45), _target("Default") {

}

RobotomyRequestForm::RobotomyRequestForm(const std::string &target) : AForm("Robotomy Request", 72, 45), _target(target) {

}

RobotomyRequestForm::RobotomyRequestForm(const RobotomyRequestForm &other) : AForm(other), _target(other._target) {

}

RobotomyRequestForm::~RobotomyRequestForm() {
}

RobotomyRequestForm &RobotomyRequestForm::operator=(const RobotomyRequestForm &other) {
	if (this != &other) {
		AForm::operator=(other);
		_target = other._target;
	}
	return (*this);
}

void RobotomyRequestForm::execute(Bureaucrat const &executor) const {
	if (!getIsSigned()) {
		throw std::runtime_error("Form not signed");
	}
	if (executor.getGrade() > getExecute()) {
		throw AForm::GradeTooLowException();
	}
	std::cout << "BZZZZZZ... BRRRrrrrr Drilling noises" << std::endl;
	std::srand(std::time(NULL));
	bool success = std::rand() % 2;
	if (success) {
		std::cout << _target << " has been robotomized successfully" << std::endl;
	}
	else {
		std::cout << "Robotomy of " << _target << " failed!" << std::endl;
	}
}
