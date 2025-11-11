#include "iter.hpp"
#include <iostream>
#include <vector>
#include <typeinfo>

template <typename T>
void func(const T &element) {
	std::cout << element << " ";
}

int main(void) {
	int arr[] = {1, 2, 3, 4, 5};
	int size = sizeof(arr) / sizeof(int);
	::iter(arr, size, func<int>);
	std::cout << std::endl;
	// auto mouad = [](int &nb) {
	// 	nb *= 3;
	// };
	// ::iter(arr, size, mouad);
	// for (int i = 0; i < size; i++) {
	// 	std::cout << "arr[" << i << "]: " << arr[i] << std::endl;
	// }
	int *p = new int[5];
	p[0] = 6; p[1] = 7; p[2] = 8; p[3] = 9; p[4] = 10;
	::iter(p, 5, func<int>);
	delete[] p;
	std::cout << std::endl;
	std::vector<int> vec(arr, arr + 5);
	::iter(&vec[0], vec.size(), func<int>);
	std::cout << std::endl;
	return (0);
}
