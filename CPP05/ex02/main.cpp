#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int main() {
    std::cout << "=== CPP05 EX02 TESTING ===" << std::endl << std::endl;

    try {
        // Create bureaucrats with different grades
        Bureaucrat lowGrade("John", 150);
        Bureaucrat midGrade("Alice", 50);
        Bureaucrat highGrade("Boss", 1);

        std::cout << "=== BUREAUCRATS CREATED ===" << std::endl;
        std::cout << lowGrade << std::endl;
        std::cout << midGrade << std::endl;
        std::cout << highGrade << std::endl << std::endl;

        // Create forms
        ShrubberyCreationForm shrubbery("garden");
        RobotomyRequestForm robotomy("Bender");
        PresidentialPardonForm pardon("Criminal");

        std::cout << "=== FORMS CREATED ===" << std::endl;
        std::cout << shrubbery << std::endl;
        std::cout << robotomy << std::endl;
        std::cout << pardon << std::endl << std::endl;

        // Test 1: Try to execute unsigned forms
        std::cout << "=== TEST 1: EXECUTE UNSIGNED FORMS ===" << std::endl;
        highGrade.executeForm(shrubbery);
        highGrade.executeForm(robotomy);
        highGrade.executeForm(pardon);
        std::cout << std::endl;

        // Test 2: Sign forms with appropriate grades
        std::cout << "=== TEST 2: SIGNING FORMS ===" << std::endl;
        highGrade.signForm(shrubbery);  // Should work (grade 1 can sign 145)
        midGrade.signForm(robotomy);    // Should work (grade 50 can sign 72)
        highGrade.signForm(pardon);     // Should work (grade 1 can sign 25)
        std::cout << std::endl;

        // Test 3: Try to sign with insufficient grade
        std::cout << "=== TEST 3: INSUFFICIENT GRADE TO SIGN ===" << std::endl;
        lowGrade.signForm(shrubbery);   // Should fail (grade 150 cannot sign 145)
        lowGrade.signForm(robotomy);    // Should fail (grade 150 cannot sign 72)
        lowGrade.signForm(pardon);      // Should fail (grade 150 cannot sign 25)
        std::cout << std::endl;

        // Test 4: Execute signed forms with sufficient grade
        std::cout << "=== TEST 4: EXECUTE SIGNED FORMS ===" << std::endl;
        highGrade.executeForm(shrubbery);  // Should work (grade 1 can execute 137)
        midGrade.executeForm(robotomy);    // Should work (grade 50 can execute 45)
        highGrade.executeForm(pardon);     // Should work (grade 1 can execute 5)
        std::cout << std::endl;

        // Test 5: Try to execute with insufficient grade
        std::cout << "=== TEST 5: INSUFFICIENT GRADE TO EXECUTE ===" << std::endl;
        lowGrade.executeForm(shrubbery);   // Should fail (grade 150 cannot execute 137)
        lowGrade.executeForm(robotomy);    // Should fail (grade 150 cannot execute 45)
        lowGrade.executeForm(pardon);      // Should fail (grade 150 cannot execute 5)
        std::cout << std::endl;

        // Test 6: Test robotomy multiple times (50% success rate)
        std::cout << "=== TEST 6: ROBOTOMY MULTIPLE ATTEMPTS ===" << std::endl;
        for (int i = 0; i < 5; i++) {
            RobotomyRequestForm robot("Target" + std::to_string(i));
            highGrade.signForm(robot);
            highGrade.executeForm(robot);
            std::cout << std::endl;
        }

    }
    catch (std::exception &e) {
        std::cout << "Unexpected error: " << e.what() << std::endl;
    }

    return 0;
}