#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

int main() {
    std::cout << "=== CPP05 EX03 TESTING - INTERN CLASS ===" << std::endl << std::endl;

    try {
        // Create bureaucrats
        Bureaucrat lowGrade("John", 150);
        Bureaucrat highGrade("Boss", 1);

        std::cout << "=== BUREAUCRATS CREATED ===" << std::endl;
        std::cout << lowGrade << std::endl;
        std::cout << highGrade << std::endl << std::endl;

        // Create intern
        Intern someRandomIntern;
        std::cout << "=== INTERN CREATED ===" << std::endl;
        std::cout << "Intern ready to work!" << std::endl << std::endl;

        // Test 1: Create valid forms using intern
        std::cout << "=== TEST 1: VALID FORM CREATION ===" << std::endl;
        
        AForm* rrf = someRandomIntern.makeForm("robotomy request", "Bender");
        AForm* scf = someRandomIntern.makeForm("shrubbery creation", "garden");
        AForm* ppf = someRandomIntern.makeForm("presidential pardon", "Criminal");
        
        std::cout << std::endl;

        // Test 2: Display created forms
        std::cout << "=== TEST 2: DISPLAY CREATED FORMS ===" << std::endl;
        if (rrf) {
            std::cout << *rrf << std::endl;
        }
        if (scf) {
            std::cout << *scf << std::endl;
        }
        if (ppf) {
            std::cout << *ppf << std::endl;
        }
        std::cout << std::endl;

        // Test 3: Try to create invalid form
        std::cout << "=== TEST 3: INVALID FORM CREATION ===" << std::endl;
        AForm* invalid1 = someRandomIntern.makeForm("tax form", "IRS");
        AForm* invalid2 = someRandomIntern.makeForm("marriage certificate", "John & Jane");
        AForm* invalid3 = someRandomIntern.makeForm("", "empty");
        
        // Check that invalid forms return NULL
        if (!invalid1) {
            std::cout << "Confirmed: tax form returned NULL" << std::endl;
        }
        if (!invalid2) {
            std::cout << "Confirmed: marriage certificate returned NULL" << std::endl;
        }
        if (!invalid3) {
            std::cout << "Confirmed: empty string returned NULL" << std::endl;
        }
        std::cout << std::endl;

        // Test 4: Sign and execute forms created by intern
        std::cout << "=== TEST 4: SIGN AND EXECUTE INTERN FORMS ===" << std::endl;
        
        if (rrf) {
            highGrade.signForm(*rrf);
            highGrade.executeForm(*rrf);
            std::cout << std::endl;
        }
        
        if (scf) {
            highGrade.signForm(*scf);
            highGrade.executeForm(*scf);
            std::cout << std::endl;
        }
        
        if (ppf) {
            highGrade.signForm(*ppf);
            highGrade.executeForm(*ppf);
            std::cout << std::endl;
        }

        // Test 5: Test with low grade bureaucrat
        std::cout << "=== TEST 5: LOW GRADE BUREAUCRAT ATTEMPTS ===" << std::endl;
        AForm* testForm = someRandomIntern.makeForm("robotomy request", "TestTarget");
        if (testForm) {
            lowGrade.signForm(*testForm);      // Should fail
            lowGrade.executeForm(*testForm);   // Should fail
            delete testForm;
        }
        std::cout << std::endl;

        // Test 6: Test intern copy and assignment
        std::cout << "=== TEST 6: INTERN COPY AND ASSIGNMENT ===" << std::endl;
        Intern intern2(someRandomIntern);  // Copy constructor
        Intern intern3;

        intern3 = someRandomIntern;        // Assignment operator
        
        AForm* form1 = intern2.makeForm("shrubbery creation", "copy_test");
        AForm* form2 = intern3.makeForm("presidential pardon", "assign_test");
        
        if (form1) {
            std::cout << "Copy intern created: " << *form1 << std::endl;
            delete form1;
        }
        if (form2) {
            std::cout << "Assigned intern created: " << *form2 << std::endl;
            delete form2;
        }
        std::cout << std::endl;

        // Test 7: Multiple forms of same type
        std::cout << "=== TEST 7: MULTIPLE FORMS OF SAME TYPE ===" << std::endl;
        AForm* robot1 = someRandomIntern.makeForm("robotomy request", "Target1");
        AForm* robot2 = someRandomIntern.makeForm("robotomy request", "Target2");
        AForm* robot3 = someRandomIntern.makeForm("robotomy request", "Target3");
        
        if (robot1 && robot2 && robot3) {
            highGrade.signForm(*robot1);
            highGrade.signForm(*robot2);
            highGrade.signForm(*robot3);
            
            std::cout << "Testing multiple robotomy attempts:" << std::endl;
            highGrade.executeForm(*robot1);
            highGrade.executeForm(*robot2);
            highGrade.executeForm(*robot3);
        }
        
        // Cleanup
        delete rrf;
        delete scf;
        delete ppf;
        delete invalid1;  // Should be NULL, but safe to delete
        delete invalid2;  // Should be NULL, but safe to delete  
        delete invalid3;  // Should be NULL, but safe to delete
        delete robot1;
        delete robot2;
        delete robot3;

    }
    catch (std::exception &e) {
        std::cout << "Unexpected error: " << e.what() << std::endl;
    }

    std::cout << "=== ALL TESTS COMPLETED ===" << std::endl;
    return 0;
}