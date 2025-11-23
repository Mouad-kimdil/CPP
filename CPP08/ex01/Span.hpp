#pragma once

#include <vector>
#include <algorithm>
#include <iostream>
#include <exception>

class Span {
	private:
		unsigned int 		_N;
		std::vector<int>	_numbers;
	public:
		Span();
		Span(unsigned int N);
		Span(const Span &other);
		~Span();

		Span	&operator=(const Span &other);

		void	addNumber(int number);
		int		shortestSpan();
		int		longestSpan();
		
		template <typename Iterator>
		void	addRange(Iterator begin, Iterator end) {
			size_t	count = std::distance(begin, end);
			if (_numbers.size() + count > _N) {
				throw std::runtime_error("Not enough space in span");
			}
			for (Iterator it = begin; it < end; ++it) {
				_numbers.push_back(*it);
			}
		}
};
