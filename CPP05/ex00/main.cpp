#include "Bureaucrat.hpp"

int main() {
    try {
        Bureaucrat b1("Alice", 75);
        std::cout << b1 << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    try {
        Bureaucrat b2("Bob", 0);
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    try {
        Bureaucrat b3("Charlie", 151);
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    try {
        Bureaucrat b4("Dave", 2);
        std::cout << "Before increment: " << b4 << std::endl;
        b4.incrementGrade();
        std::cout << "After increment: " << b4 << std::endl;
        b4.incrementGrade();
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    try {
        Bureaucrat b5("Eve", 149);
        std::cout << "Before decrement: " << b5 << std::endl;
        b5.decrementGrade();
        std::cout << "After decrement: " << b5 << std::endl;
        b5.decrementGrade();
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    try {
        Bureaucrat b6("Frank", 50);
        Bureaucrat b7(b6);
        Bureaucrat b8("George", 100);
        b8 = b6;
        std::cout << "Original: " << b6 << std::endl;
        std::cout << "Copy: " << b7 << std::endl;
        std::cout << "Assigned: " << b8 << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    try {
        Bureaucrat b9;
        std::cout << "Default: " << b9 << std::endl;
    } catch (std::exception &e) {
        std::cout << "Error: " << e.what() << std::endl;
    }

    return 0;
}