#pragma once

#include <iostream>

template <typename T>
class myVector {
	public:
		typedef T            value_type;
		typedef size_t       size_type;
		typedef T&           reference;
		typedef const T&     const_reference;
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
		void		pop_back();
		bool		empty() const;
		size_t		size() const;
		size_t		capacity() const;
		T			*begin();
		T			*end();
		T			&back();
		const T		&back() const;

		T			&operator[](size_t index);
		const T		&operator[](size_t index) const;
		myVector<T>	&operator=(const myVector<T> &other);
};

#include "vector.tpp"