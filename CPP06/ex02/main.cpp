#include "Base.hpp"
#include <cstdlib>
#include <ctime>

int main(void) {
	srand(time(NULL));
	Base	base;

	for (int i = 0; i < 5; i++) {

		Base *ptr = base.generate();
		std::cout << "pointer type: ";
		base.identify(ptr);
		std::cout << "reference type: ";
		base.identify(*ptr);

		
		
		delete ptr;
	}
	// std::cout << "base type :" << std::endl;
	// Base *ba = new Base();
	// base.identify(ba);
	// delete ba;
	return (0);
}