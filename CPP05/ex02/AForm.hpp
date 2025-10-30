#pragma once

#include <iostream>
#include <string>
#include <exception>

class Bureaucrat;

class AForm {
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

		AForm();
		AForm( const std::string &name, short signGrade, short executeGrade );
		AForm( const AForm &other );
		virtual ~AForm();

		AForm	&operator=( const AForm &other);

		const std::string	&getName() const;
		bool				getIsSigned() const;
		short				getRequiredGrade() const;
		short				getExecute() const;

		void			beSigned( const Bureaucrat &bureaucrat );
		virtual void	execute( Bureaucrat const &bureaucrat ) const = 0;
	private:
			const std::string		_name;
			bool					_isSigned;
			const short				_requiredGrade;
			const short				_execute;
};

std::ostream &operator<<(std::ostream &os, const AForm &form);