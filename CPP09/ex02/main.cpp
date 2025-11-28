#include "PmergeMe.hpp"

int main(int ac, char **av) {
	try {
		std::vector<int> input = PmergeMe::parseInput(ac, av);
		PmergeMe sorter;
		sorter.sortAndTime(input);
	}
	catch (const std::exception &e) {
		std::cerr << e.what() << std::endl;
		return (1);
	}
	return (0);
}