#include "AForm.hpp"
#include "Bureaucrat.hpp"


AForm::AForm() : _name("default"), _isSigned(false), _requiredGrade(150), _execute(150){
}

AForm::AForm( const std::string &name, short requiredGrade, short execute ) : _name(name), _requiredGrade(requiredGrade), _execute(execute) {
	if (_requiredGrade > 150 || _execute > 150) {
		throw GradeTooLowException();
	}
	if (_requiredGrade < 1 || _execute < 1) {
		throw GradeTooHighException();
	}
}

AForm::AForm( const AForm &other ) : _name(other._name), _isSigned(other._isSigned), _requiredGrade(other._requiredGrade), _execute(other._execute) {
}

AForm::~AForm(){
}

AForm	&AForm::operator=( const AForm &other ) {
	if (this != &other) {
		_isSigned = other._isSigned;
	}
	return (*this);
}

const std::string   &AForm::getName() const {
	return (_name);
}

bool	AForm::getIsSigned() const {
	return (_isSigned);
}

short   AForm::getRequiredGrade() const {
	return (_requiredGrade);
}

short   AForm::getExecute() const {
	return (_execute);
}

std::ostream &operator<<(std::ostream &os, const AForm &f) {
	 os << "AForm \"" << f.getName() << "\", signed: " << (f.getIsSigned() ? "yes" : "no")
       << ", grade to sign: " << f.getRequiredGrade()
       << ", grade to execute: " << f.getExecute();
    return (os);
}

void	AForm::beSigned( const Bureaucrat &bureaucrat) {
	if (bureaucrat.getGrade() <= _requiredGrade) {
		_isSigned = true;
	}
	else {
		throw GradeTooLowException();
	}
}
