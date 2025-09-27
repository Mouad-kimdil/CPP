#pragma once

#include <iostream>
#include <string>
#include <exception>

class Bureaucrat;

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
		Form( const std::string &name, short signGrade, short executeGrade );
		Form( const Form &other );
		~Form();

		Form	&operator=( const Form &other);

		const std::string	&getName() const;
		bool				getIsSigned() const;
		short				getRequiredGrade() const;
		short				getExecute() const;

		void	beSigned( const Bureaucrat &bureaucrat );
	private:
			const std::string		_name;
			bool					_isSigned;
			const short				_requiredGrade;
			const short				_execute;
};

std::ostream &operator<<(std::ostream &os, const Form &form);