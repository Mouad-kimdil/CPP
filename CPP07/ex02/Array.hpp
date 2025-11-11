#pragma once

#include <stdexcept>

template <typename T>
class Array {
	private:
		T				*_data;
		unsigned int	_size;
	public:
		Array();
		Array(unsigned int n);
		~Array();
		Array(const Array &other);
		Array	&operator=(const Array &other);
		T		&operator[](unsigned int idx);
		const T	&operator[](unsigned int idx) const;

		unsigned int	size(void) const;
};

#include "Array.tpp"
