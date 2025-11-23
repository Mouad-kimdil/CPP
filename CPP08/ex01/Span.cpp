#include "Span.hpp"

Span::Span() : _N(0), _numbers() {
}

Span::Span(unsigned int N) : _N(N), _numbers() {
}

Span::Span(const Span &other) {
	_N = other._N;
	_numbers = other._numbers;
}

Span::~Span() {
}

Span	&Span::operator=(const Span &other) {
	if (this != &other) {
		_N = other._N;
		_numbers = other._numbers;
	}
	return (*this);
}

void	Span::addNumber(int n) {
	if (_numbers.size() == _N) {
		throw std::runtime_error("Span is full");
	}
	_numbers.push_back(n);
}

int	Span::shortestSpan() {
	if (_numbers.size() < 2) {
		throw std::runtime_error("Not enough elements");
	}
	std::vector<int> copy = _numbers;
	std::sort(copy.begin(), copy.end());
	int minSpan = copy[1] - copy[0];
	for (size_t i = 2; i < copy.size(); i++) {
		int span = copy[i] - copy[i - 1];
		if (span < minSpan) {
			minSpan = span;
		}
	}
	return (minSpan);
}

int Span::longestSpan() {
	if (_numbers.size() < 2) {
		throw std::runtime_error("Not enough elements");
	}
	std::vector<int>::iterator min_it = std::min_element(_numbers.begin(), _numbers.end());
	std::vector<int>::iterator max_it = std::max_element(_numbers.begin(), _numbers.end());

	return (*max_it - *min_it);
}