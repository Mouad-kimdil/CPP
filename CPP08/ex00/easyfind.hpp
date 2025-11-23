#pragma once

#include <iostream>
#include <algorithm>
#include <exception>
#include <vector>

template <typename T>
typename T::const_iterator	easyfind(const T &type, int n) {
	typename T::const_iterator it = std::find(type.begin(), type.end(), n);
	if (it == type.end()) {
		throw std::runtime_error("Element not found");
	}
	return (it);
}
