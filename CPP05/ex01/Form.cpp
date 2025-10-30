#include "Form.hpp"
#include "Bureaucrat.hpp"


Form::Form() : _name("default"), _isSigned(false), _requiredGrade(150), _execute(150){
}

Form::Form( const std::string &name, short requiredGrade, short execute ) : _name(name), _requiredGrade(requiredGrade), _execute(execute) {
	if (_requiredGrade > 150 || _execute > 150) {
		throw GradeTooLowException();
	}
	if (_requiredGrade < 1 || _execute < 1) {
		throw GradeTooHighException();
	}
}

Form::Form( const Form &other ) : _name(other._name), _isSigned(other._isSigned), _requiredGrade(other._requiredGrade), _execute(other._execute) {
}

Form::~Form(){
}

Form	&Form::operator=( const Form &other ) {
	if (this != &other) {
		_isSigned = other._isSigned;
	}
	return (*this);
}

const std::string   &Form::getName() const {
	return (_name);
}

bool	Form::getIsSigned() const {
	return (_isSigned);
}

short   Form::getRequiredGrade() const {
	return (_requiredGrade);
}

short   Form::getExecute() const {
	return (_execute);
}

std::ostream &operator<<(std::ostream &os, const Form &f) {
	 os << "Form \"" << f.getName() << "\", signed: " << (f.getIsSigned() ? "yes" : "no")
       << ", grade to sign: " << f.getRequiredGrade()
       << ", grade to execute: " << f.getExecute();
    return (os);
}

void	Form::beSigned( const Bureaucrat &bureaucrat) {
	if (bureaucrat.getGrade() <= _requiredGrade) {
		_isSigned = true;
	}
	else {
		throw GradeTooLowException();
	}
}
