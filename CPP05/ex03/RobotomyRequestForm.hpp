#pragma once

#include "AForm.hpp"
#include "Bureaucrat.hpp"
#include <ctime>
#include <cstdlib>

class RobotomyRequestForm : public AForm {
    public:
        RobotomyRequestForm();
        RobotomyRequestForm(const std::string &target);
        RobotomyRequestForm( const RobotomyRequestForm &other);
        ~RobotomyRequestForm();
        RobotomyRequestForm &operator=(const RobotomyRequestForm &other);
        void execute(Bureaucrat const &executor) const;
    private:
        std::string _target;
};
