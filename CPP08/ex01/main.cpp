#include "Span.hpp"
#include <vector>
#include <list>
#include <numeric>
#include <cstdlib>
#include <ctime>

int main() {
	Span sp = Span(5);
	sp.addNumber(-2147483648);
	sp.addNumber(2147483647);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
	return (0);
}