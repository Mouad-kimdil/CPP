#pragma once

#include "AForm.hpp"
#include <fstream>

class PresidentialPardonForm : public AForm {
    public:
        PresidentialPardonForm( const std::string &target );
        virtual ~PresidentialPardonForm();
        void    execute( Bureaucrat const &executor ) const;
};
