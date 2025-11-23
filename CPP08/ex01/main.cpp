#include "Span.hpp"
#include <vector>
#include <list>
#include <numeric>
#include <cstdlib>
#include <ctime>

int main() {
	std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++" << std::endl;
	Span sp = Span(5);
	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
	std::cout << std::endl;
	
	std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++" << std::endl;
	try {
		sp.addNumber(42);
	}
	catch (const std::exception& e) {
		std::cout << e.what() << std::endl;
	}
	std::cout << std::endl;
	
	std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++" << std::endl;
	Span empty(10);
	try {
		std::cout << empty.shortestSpan() << std::endl;
	}
	catch (const std::exception& e) {
		std::cout << e.what() << std::endl;
	}
	
	try {
		std::cout << empty.longestSpan() << std::endl;
	}
	catch (const std::exception& e) {
		std::cout << e.what() << std::endl;
	}
	empty.addNumber(42);
	try {
		std::cout << empty.shortestSpan() << std::endl;
	}
	catch (const std::exception& e) {
		std::cout << e.what() << std::endl;
	}
	std::cout << std::endl;
	
	std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++" << std::endl;
	Span bigSpan(10000);
	
	std::vector<int> numbers(10000);
	std::iota(numbers.begin(), numbers.end(), 1);
	bigSpan.addRange(numbers.begin(), numbers.end());
	
	std::cout << "Added 10,000 numbers (1 to 10000)" << std::endl;
	std::cout << "Shortest span: " << bigSpan.shortestSpan() << std::endl;
	std::cout << "Longest span: " << bigSpan.longestSpan() << std::endl;
	std::cout << std::endl;
	
	std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++" << std::endl;
	int arr[] = {100, 50, 75, 25};
	Span arraySpan(10);
	arraySpan.addRange(arr, arr + 4);
	std::cout << "Array span - shortest: " << arraySpan.shortestSpan() << std::endl;
	std::cout << "Array span - longest: " << arraySpan.longestSpan() << std::endl;
	std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++" << std::endl;

	return (0);
}