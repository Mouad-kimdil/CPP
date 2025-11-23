#pragma once

#include <iostream>

template <typename T>
class myVector {
	private:
		T		*_data;
		size_t	_size;
		size_t	_capacity;
	public:
		myVector();
		myVector(size_t n, const T &value = T());
		myVector(const myVector<T> &other);
		~myVector();

		void		push_back(const T &value);
		size_t		size() const;
		T			*begin();
		T			*end();

		T			&operator[](size_t index);
		myVector<T>	&operator=(const myVector<T> &other);
};

#include "vector.tpp"