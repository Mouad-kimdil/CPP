#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

Base	*Base::generate(void) {
	int random = rand() % 3;

	switch (random) {
		case 0:
			return (new A());
		case 1:
			return (new B());
		case 2:
			return (new C());
		default:
			return (NULL);
	}
}

void	Base::identify(Base *p) {
	if (dynamic_cast<A *>(p)) {
		std::cout << "A" << std::endl;
	}
	else if (dynamic_cast<B *>(p)) {
		std::cout << "B" << std::endl;
	}
	else if (dynamic_cast<C *>(p)) {
		std::cout << "C" << std::endl;
	}
}

void	Base::identify(Base &p) {
	try {
		(void)dynamic_cast<A &>(p);
		std::cout << "A" << std::endl;
		// (void) a;
		return ;
	}
	catch (std::bad_cast &) {}
	try {
		(void)dynamic_cast<B &>(p);
		std::cout << "B" << std::endl;
		// (void) b;
		return ;
	}
	catch (std::bad_cast &) {
	}
	try {
		(void)dynamic_cast<C &>(p);
		std::cout << "C" << std::endl;
		// (void) c;
		return ;
	}
	catch (std::bad_cast &) {
	}
}

Base::~Base() {
}