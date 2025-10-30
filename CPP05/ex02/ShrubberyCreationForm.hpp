#pragma once

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <fstream>

class ShrubberyCreationForm : public AForm {
    public:
        ShrubberyCreationForm();
        ShrubberyCreationForm( const std::string &target );
        ShrubberyCreationForm(const ShrubberyCreationForm &other );
        virtual ~ShrubberyCreationForm();
        ShrubberyCreationForm &operator=(const ShrubberyCreationForm &other);
        void    execute(Bureaucrat const &executor) const;
    private:
        std::string _target;
};
