#include "Form.hpp"

Form::Form() : _name("default"), _isSigned(true), _signGrade(150), _executeGrade(150){
}

Form::Form( const std::string &name, bool isSigned, short signGrade, short executeGrade ) : _name(name), _isSigned(isSigned), _signGrade(signGrade), _executeGrade(executeGrade) {
    if (_signGrade > 150) {
        throw GradeTooLowException();
    }
    if (_signGrade < 1) {
        throw GradeTooHighException();
    }
    if (_executeGrade > 150) {
        throw GradeTooLowException();
    }
    if (_executeGrade < 1) {
        throw GradeTooHighException();
    }
}

Form::Form( const Form &other ) : _name(other._name), _isSigned(other._isSigned), _signGrade(other._signGrade), _executeGrade(other._executeGrade) {
}

Form::~Form(){
}

const std::string   &Form::getName() const {
    return (_name);
}

bool    Form::getIsSigned() const {
    return (_isSigned);
}

short   Form::getSignGrade() const {
    return (_signGrade);
}

short   Form::getExecuteGrade() const {
    return (_executeGrade);
}

std::ostream &operator<<(std::ostream &os, const Form &form) {
    os << form.getName() << ", signed: " << (form.getIsSigned() ? "yes" : "no")
        << ", sign grade: " << form.getSignGrade() << ", execute grade: " 
        << form.getExecuteGrade();
    return (os);
}