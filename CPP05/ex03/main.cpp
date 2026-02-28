#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int main() {
    try {
        Bureaucrat lowGrade("John", 150);
        Bureaucrat highGrade("Boss", 1);

        std::cout << lowGrade << std::endl;
        std::cout << highGrade << std::endl;
        Intern someRandomIntern;
        AForm* rrf = someRandomIntern.makeForm("robotomy request", "Bender");
        AForm* scf = someRandomIntern.makeForm("shrubbery creation", "garden");
        AForm* ppf = someRandomIntern.makeForm("presidential pardon", "Criminal");
        
        if (rrf) {
            std::cout << *rrf << std::endl;
        }
        if (scf) {
            std::cout << *scf << std::endl;
        }
        if (ppf) {
            std::cout << *ppf << std::endl;
        }
        AForm* invalid1 = someRandomIntern.makeForm("tax form", "IRS");
        AForm* invalid2 = someRandomIntern.makeForm("marriage certificate", "John & Jane");
        AForm* invalid3 = someRandomIntern.makeForm("", "empty");
        if (rrf) {
            highGrade.signForm(*rrf);
            highGrade.executeForm(*rrf);
        }
        if (scf) {
            highGrade.signForm(*scf);
            highGrade.executeForm(*scf);
        }
        if (ppf) {
            highGrade.signForm(*ppf);
            highGrade.executeForm(*ppf);
        }
        AForm* testForm = someRandomIntern.makeForm("robotomy request", "TestTarget");
        if (testForm) {
            lowGrade.signForm(*testForm);
            lowGrade.executeForm(*testForm);
            delete testForm;
        }
        Intern intern2(someRandomIntern);
        Intern intern3;
        intern3 = someRandomIntern;
        AForm* form1 = intern2.makeForm("shrubbery creation", "copy_test");
        AForm* form2 = intern3.makeForm("presidential pardon", "assign_test");
        if (form1) {
            std::cout << *form1 << std::endl;
            delete form1;
        }
        if (form2) {
            std::cout << *form2 << std::endl;
            delete form2;
        }
        AForm* robot1 = someRandomIntern.makeForm("robotomy request", "Target1");
        AForm* robot2 = someRandomIntern.makeForm("robotomy request", "Target2");
        AForm* robot3 = someRandomIntern.makeForm("robotomy request", "Target3");
        
        if (robot1 && robot2 && robot3) {
            highGrade.signForm(*robot1);
            highGrade.signForm(*robot2);
            highGrade.signForm(*robot3);
            highGrade.executeForm(*robot1);
            highGrade.executeForm(*robot2);
            highGrade.executeForm(*robot3);
        }
        delete rrf;
        delete scf;
        delete ppf;
        delete invalid1;
        delete invalid2;
        delete invalid3;
        delete robot1;
        delete robot2;
        delete robot3;

    }
    catch (std::exception &e) {
        std::cerr << e.what() << std::endl;
    }
    return 0;
}