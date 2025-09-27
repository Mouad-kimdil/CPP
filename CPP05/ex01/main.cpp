#include "Form.hpp"
#include "Bureaucrat.hpp"

int main()
{
    Bureaucrat bob("Bob", 30);
    Form taxForm("TaxForm", 50, 25);

    bob.signForm(taxForm);
    std::cout << taxForm << std::endl;
}
