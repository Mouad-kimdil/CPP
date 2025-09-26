#include "Bureaucrat.hpp"
#include "Form.hpp"

int main() {
    // Test 1: Valid form creation
    try {
        Form f1("Tax Form", false, 50, 25);
        std::cout << f1 << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    // Test 2: Form with invalid sign grade (too high)
    try {
        Form f2("Invalid Form", false, 0, 50);
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    // Test 3: Form with invalid execute grade (too low)
    try {
        Form f3("Invalid Form", false, 50, 151);
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    // Test 4: Bureaucrat and Form interaction
    try {
        Bureaucrat b1("Alice", 30);
        Form f4("Contract", false, 50, 25);
        std::cout << "Before signing: " << f4 << std::endl;
        std::cout << b1 << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    // Test 5: Copy constructor
    try {
        Form f5("Original", false, 75, 50);
        Form f6(f5);
        std::cout << "Original: " << f5 << std::endl;
        std::cout << "Copy: " << f6 << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    // Test 6: Default constructor
    try {
        Form f7;
        std::cout << "Default form: " << f7 << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    return 0;
}