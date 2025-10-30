#pragma once

#include <iostream>
#include <string>
#include <exception>

class AForm;

class Bureaucrat {
    public:
        class GradeTooHighException : public std::exception {
            public:
                virtual const char *what() const throw() {
                    return ("Grade is too high!");
                }
        };
        class GradeTooLowException : public std::exception {
            public:
                virtual const char *what() const throw() {
                    return ("Grade is too low!");
                }
        };
        Bureaucrat();
        Bureaucrat(const std::string &name, short grade);
        Bureaucrat(const Bureaucrat &other);
        ~Bureaucrat();

        Bureaucrat &operator=(const Bureaucrat &other);

        const std::string &getName() const;
        short getGrade() const;

        void incrementGrade();
        void decrementGrade();
        void signForm( AForm &form) const;

        void executeForm(AForm const &form) const;
    private:
        const std::string	_name;
        short				_grade;
};

std::ostream &operator<<(std::ostream &os, const Bureaucrat &bureaucrat);