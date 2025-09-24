#include "Bureaucrat.hpp"

int main(void) {
    try {
        Bureaucrat obj("mouad", 1);
        std::cout << obj << std::endl;
    }
    catch (const Bureaucrat::GradeTooHighException &e){
        std::cout << e.what() << std::endl;
    }
    catch (const Bureaucrat::GradeTooLowException &e) {
        std::cout << e.what() << std::endl;
    }
    return (0);
}