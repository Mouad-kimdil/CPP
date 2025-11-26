#include "Span.hpp"
#include <vector>
#include <list>
#include <numeric>
#include <cstdlib>
#include <ctime>

int main() {
	std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++" << std::endl;
	Span sp = Span(5);
	sp.addNumber(-2147483648);
	sp.addNumber(2147483647);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
	// std::cout << std::endl;
	
	// std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++" << std::endl;
	// try {
	// 	sp.addNumber(42);
	// }
	// catch (const std::exception& e) {
	// 	std::cout << e.what() << std::endl;
	// }
	// std::cout << std::endl;
	
	// std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++" << std::endl;
	// Span empty(10);
	// try {
	// 	std::cout << empty.shortestSpan() << std::endl;
	// }
	// catch (const std::exception& e) {
	// 	std::cout << e.what() << std::endl;
	// }
	
	// try {
	// 	std::cout << empty.longestSpan() << std::endl;
	// }
	// catch (const std::exception& e) {
	// 	std::cout << e.what() << std::endl;
	// }
	// empty.addNumber(42);
	// try {
	// 	std::cout << empty.shortestSpan() << std::endl;
	// }
	// catch (const std::exception& e) {
	// 	std::cout << e.what() << std::endl;
	// }
	// std::cout << std::endl;
	
	// std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++" << std::endl;
	// int arr[] = {100, 50, 75, 25};
	// Span arraySpan(10);
	// arraySpan.addRange(arr, arr + 4);
	// std::cout << "Array span - shortest: " << arraySpan.shortestSpan() << std::endl;
	// std::cout << "Array span - longest: " << arraySpan.longestSpan() << std::endl;
	// std::cout << "+++++++++++++++++++++++++++++++++++++++++++++++++" << std::endl;

	return (0);
}