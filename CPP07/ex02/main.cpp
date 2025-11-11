#include "Array.hpp"
#include <iostream>
#include <string>

int main(void) {
	Array<int>	empty;
	std::cout << "empty arr size: " << empty.size() << std::endl;
	std::cout << std::endl;

	Array<int>	arr(5);
	std::cout << "arr size: " << arr.size() << std::endl;
	for (unsigned int i = 0; i < arr.size(); i++) {
		arr[i] = i * 10;
		std::cout << "arr[" << i << "] = " << arr[i] << std::endl;
	}
	std::cout << std::endl;

	Array<int>	copy(arr);
	std::cout << "copy arr size: " << copy.size() << std::endl;

	arr[0] = -1;
	std::cout << "arr[0] = " << arr[0] << std::endl;
	std::cout << "copy arr[0] = " << copy[0] << std::endl;
	std::cout << std::endl;

	Array<int>	assigned(3);
	assigned[0] = 100;
	assigned[1] = 200;
	assigned[2] = 300;

	std::cout << "before --> assigned size: " << assigned.size() << std::endl;
	assigned = arr;
	std::cout << "after  --> assigned size: " << assigned.size() << std::endl;

	arr[1] = -1;
	std::cout << "arr[1] = " << arr[1] << std::endl;
	std::cout << "assigned[1] = " << assigned[1] << std::endl;
	std::cout << std::endl;

	Array<std::string>	stringArr(2);
	stringArr[0] = "Hello";
	stringArr[1] = "World";
	std::cout << "String array: " << stringArr[0] << " " << stringArr[1] << std::endl;
	std::cout << std::endl;
	try {
		std::cout << arr[100] << std::endl;
	}
	catch (const std::exception &e) {
		std::cout << "Error: " << e.what() << std::endl;
	}

	return (0);
}
