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
	std::cout << "vector: " << std::fixed << std::setprecision(2) << vectorTime << " us" << std::endl;
	std::cout << "deque: " << std::fixed << std::setprecision(2) << dequeTime << " us" << std::endl;
}

static bool	pairCompareSecond(const std::pair<int, int> &a, const std::pair<int, int> &b) {
	return (a.second < b.second);
}

static void	buildJacobsthalInsertionOrder(std::vector<size_t> &out, size_t pendCount) {
	out.clear();
	if (pendCount == 0) return;
	std::vector<int> J;
	J.push_back(0);
	J.push_back(1);
	J.push_back(1);
	while (J.back() < static_cast<int>(pendCount)) {
		J.push_back(J[J.size() - 1] + 2 * J[J.size() - 2]);
	}
	for (size_t g = 0; g + 2 < J.size(); g++) {
		int high = J[g + 2];
		int low = J[g + 1] + 1;
		for (int idx = high; idx >= low && idx <= static_cast<int>(pendCount); idx--) {
			out.push_back(static_cast<size_t>(idx));
		}
	}
}

void	PmergeMe::fordJohnsonRecursiveVector(std::vector<int> &data, size_t) {
	if (data.size() <= 1) return;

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

	if (pairs.empty()) {
		if (unpaired != -1) {
			data.assign(1, unpaired);
		}
		return;
	}

	std::sort(pairs.begin(), pairs.end(), pairCompareSecond);

	std::vector<int> main;
	main.push_back(pairs[0].first);
	for (size_t i = 0; i < pairs.size(); i++) {
		main.push_back(pairs[i].second);
	}

	size_t pendCount = pairs.size() - 1;
	std::vector<size_t> order;
	buildJacobsthalInsertionOrder(order, pendCount);

	std::vector<bool> inserted(pendCount + 1, false);
	inserted[0] = true;
	for (size_t o = 0; o < order.size(); o++) {
		size_t idx = order[o];
		if (idx >= 1 && idx <= pendCount && !inserted[idx]) {
			inserted[idx] = true;
			int val = pairs[idx].first;
			std::vector<int>::iterator pos = std::lower_bound(main.begin(), main.end(), val);
			main.insert(pos, val);
		}
	}
	for (size_t i = 1; i <= pendCount; i++) {
		if (!inserted[i]) {
			int val = pairs[i].first;
			std::vector<int>::iterator pos = std::lower_bound(main.begin(), main.end(), val);
			main.insert(pos, val);
		}
	}

	if (unpaired != -1) {
		std::vector<int>::iterator pos = std::lower_bound(main.begin(), main.end(), unpaired);
		main.insert(pos, unpaired);
	}

	data = main;
}

std::vector<int>	PmergeMe::generateJacobsthal(size_t n) {
	std::vector<int> jacobsthal;
	if (n == 0) return (jacobsthal);
	jacobsthal.push_back(0);
	if (n == 1) return (jacobsthal);
	jacobsthal.push_back(1);
	if (n == 2) return (jacobsthal);
	for (size_t i = 2; i < n; i++) {
		int next = jacobsthal[i - 1] + 2 * jacobsthal[i - 2];
		jacobsthal.push_back(next);
	}
	return (jacobsthal);
}

void	PmergeMe::fordJohnsonVector(std::vector<int> &data) {
	if (data.size() <= 1) return;
	fordJohnsonRecursiveVector(data, 1);
}

void	PmergeMe::fordJohnsonRecursiveDeque(std::deque<int> &data, size_t elementSize) {
	std::vector<int> temp(data.begin(), data.end());
	fordJohnsonRecursiveVector(temp, elementSize);
	data.assign(temp.begin(), temp.end());
}

void	PmergeMe::fordJohnsonDeque(std::deque<int> &data) {
	if (data.size() <= 1) return;
	fordJohnsonRecursiveDeque(data, 1);
}
