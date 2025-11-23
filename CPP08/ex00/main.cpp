#include "easyfind.hpp"

int main(void) {
	std::vector<int> vec;
	std::forward_list<int> flist;

	vec.push_back(1);
	vec.push_back(2);
	vec.push_back(3);
	flist.push_front(9);
	flist.push_front(8);
	flist.push_front(7);
	flist.push_front(6);

	try {
		std::vector<int>::const_iterator it = easyfind(vec, 1);
		std::cout << "found: " << *it << std::endl;
		std::forward_list<int>::const_iterator itt = easyfind(flist, -1);
		std::cout << "found: " << *itt << std::endl;
	}
	catch (const std::exception &e) {
		std::cout << e.what() << std::endl;
	}
}