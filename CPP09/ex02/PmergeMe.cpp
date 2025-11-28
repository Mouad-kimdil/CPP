#include "PmergeMe.hpp"
#include <algorithm>
#include <iomanip>

PmergeMe::PmergeMe() {
}

PmergeMe::PmergeMe(const PmergeMe &other) {
	_vectorData = other._vectorData;
	_dequeData = other._dequeData;
}

PmergeMe &PmergeMe::operator=(const PmergeMe &other) {
	if (this != &other) {
		_vectorData = other._vectorData;
		_dequeData = other._dequeData;
	}
	return (*this);
}

PmergeMe::~PmergeMe() {
}

std::vector<int>	PmergeMe::parseInput(int ac, char **av) {
	if (ac < 2) {
		throw std::runtime_error("number of arguments should be more than 1");
	}
	std::vector<int> vec;
	for (int i = 1; i < ac; i++) {
		char *endptr;
		long num = std::strtol(av[i], &endptr, 10);
		if (*endptr != '\0' || num <= 0 || num > INT_MAX) {
			throw std::runtime_error("Error");
		}
		vec.push_back(num);
	}
	return (vec);
}

void	PmergeMe::sortAndTime(const std::vector<int> &input) {
	std::cout << "Before: ";
	for (size_t i = 0; i < input.size(); i++) {
		std::cout << input[i];
		if (i < input.size() - 1) {
			std::cout << " ";
		}
	}
	std::cout << "\n";
	_vectorData = input;
	_dequeData.assign(input.begin(), input.end());

	clock_t	startTime = clock();
	fordJohnsonVector(_vectorData);
	clock_t	endTime = clock();
	double vectorTime = static_cast<double>(endTime - startTime) / CLOCKS_PER_SEC * 1000000;

	startTime = clock();
	fordJohnsonDeque(_dequeData);
	endTime = clock();
	double dequeTime = static_cast<double>(endTime - startTime) / CLOCKS_PER_SEC * 1000000;
	std::cout << "After: ";
	for (size_t i = 0; i < _vectorData.size(); i++) {
		std::cout << _vectorData[i];
		if (i < _vectorData.size() - 1) {
			std::cout << " ";
		}
	}
	std::cout << "\n";
	std::cout << "Time to process a range of " << input.size() 
          << " elements with std::vector : " << std::fixed << std::setprecision(5) << vectorTime << " us" << std::endl;
	std::cout << "Time to process a range of " << input.size() 
          << " elements with std::deque : " << std::fixed << std::setprecision(5) << dequeTime << " us" << std::endl;
}

std::vector<int>	PmergeMe::generateJacobsthal(size_t n) {
	std::vector<int> jacobstahl;
	if (n == 0) {
		return (jacobstahl);
	}
	jacobstahl.push_back(1);
	if (n == 1) {
		return (jacobstahl);
	}
	jacobstahl.push_back(1);
	for (size_t i = 2; i < n; i++) {
		int next = jacobstahl[i - 1] + 2 * jacobstahl[i - 2];
		jacobstahl.push_back(next);
	}
	return (jacobstahl);
}

void	PmergeMe::fordJohnsonRecursiveVector(std::vector<int> &data, size_t) {
	if (data.size() <= 1) return;
	
	// Create pairs
	std::vector<std::pair<int, int> > pairs;
	int unpaired = -1;
	
	for (size_t i = 0; i + 1 < data.size(); i += 2) {
		if (data[i] > data[i + 1]) {
			pairs.push_back(std::make_pair(data[i + 1], data[i]));
		} else {
			pairs.push_back(std::make_pair(data[i], data[i + 1]));
		}
	}
	
	if (data.size() % 2 == 1) {
		unpaired = data[data.size() - 1];
	}
	
	// Sort larger elements
	std::vector<int> larger;
	for (size_t i = 0; i < pairs.size(); i++) {
		larger.push_back(pairs[i].second);
	}
	
	if (larger.size() > 1) {
		fordJohnsonRecursiveVector(larger, 1);
	}
	
	// Build main chain
	std::vector<int> main;
	if (!pairs.empty()) {
		main.push_back(pairs[0].first);
	}
	for (size_t i = 0; i < larger.size(); i++) {
		main.push_back(larger[i]);
	}
	
	// Insert remaining smaller elements
	for (size_t i = 1; i < pairs.size(); i++) {
		std::vector<int>::iterator pos = std::lower_bound(main.begin(), main.end(), pairs[i].first);
		main.insert(pos, pairs[i].first);
	}
	
	if (unpaired != -1) {
		std::vector<int>::iterator pos = std::lower_bound(main.begin(), main.end(), unpaired);
		main.insert(pos, unpaired);
	}
	
	data = main;
}

void	PmergeMe::fordJohnsonVector(std::vector<int> &data) {
	if (data.size() <= 1) {
		return;
	}
	fordJohnsonRecursiveVector(data, 1);
}

void	PmergeMe::fordJohnsonRecursiveDeque(std::deque<int> &data, size_t elementSize) {
	std::vector<int> temp(data.begin(), data.end());
	fordJohnsonRecursiveVector(temp, elementSize);
	data.assign(temp.begin(), temp.end());
}

void	PmergeMe::fordJohnsonDeque(std::deque<int> &data) {
	if (data.size() <= 1) {
		return ;
	}
	fordJohnsonRecursiveDeque(data, 1);
}
