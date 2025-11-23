#include "easyfind.hpp"

int main(void) {
	std::vector<int> vec;

	vec.push_back(1);
	vec.push_back(2);
	vec.push_back(3);

	try {
		std::vector<int>::const_iterator it = easyfind(vec, 1);
		std::cout << "found: " << *it << std::endl;
	}
	catch (const std::exception &e) {
		std::cout << e.what() << std::endl;
	}
}