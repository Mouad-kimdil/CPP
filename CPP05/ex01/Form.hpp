#pragma once

#include <iostream>
#include <string>
#include <exception>

class Form {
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

		Form();
		Form( const std::string &name, bool isSigned, short signGrade, short executeGrade );
		Form( const Form &other );
		~Form();

		const std::string	&getName() const;
		bool				getIsSigned() const;
		short				getSignGrade() const;
		short				getExecuteGrade() const;
	private:
			const std::string	_name;
			bool				_isSigned;
			short				_signGrade;
			short				_executeGrade;
};

std::ostream &operator<<(std::ostream &os, const Form &form);