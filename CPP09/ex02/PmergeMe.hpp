#pragma once

#include <vector>
#include <deque>
#include <iostream>
#include <ctime>
#include <climits>
#include <cstdlib>
#include <exception>
#include <algorithm>
#include <iomanip>

class PmergeMe {
	private:
		std::vector<int>	_vectorData;
		std::deque<int>		_dequeData;

		void	fordJohnsonVector(std::vector<int> &data);
		void	fordJohnsonDeque(std::deque<int> &data);
		std::vector<int>	generateJacobsthal(size_t n);
		void	fordJohnsonRecursiveVector(std::vector<int> &data, size_t elementSize);
		void	fordJohnsonRecursiveDeque(std::deque<int> &data, size_t elementSize);

	public:
		PmergeMe();
		PmergeMe(const PmergeMe &other);
		~PmergeMe();
		PmergeMe &operator=(const PmergeMe &other);

		void sortAndTime(const std::vector<int> &input);
		static std::vector<int>	parseInput(int ac, char **av);
};
