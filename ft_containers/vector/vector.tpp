#include "vector.hpp"

template <typename T>
myVector<T>::myVector() : _data(nullptr), _size(0), _capacity(0) {
}

template <typename T>
myVector<T>::myVector(size_t n, const T &value) : _data(nullptr), _size(n), _capacity(n) {
	if (n > 0) {
		_data = new T[_capacity];
		for (size_t i = 0; i < n; i++) {
			_data[i] = value;
		}
	}
}

template <typename T>
myVector<T>::myVector(const myVector<T> &other) : _data(nullptr), _size(other._size), _capacity(other._capacity) {
	if (_capacity > 0) {
		_data = new T[_capacity];
		for (size_t i = 0; i < _size; i++) {
			_data[i] = other._data[i];
		}
	}
}

template <typename T>
myVector<T>::~myVector() {
	delete[] _data;
}

template <typename T>
size_t	myVector<T>::size() const {
	return (_size);
}

template <typename T>
T	*myVector<T>::begin() {
	return (_data);
}

template <typename T>
T	*myVector<T>::end() {
	return (_data + _size);
}

template <typename T>
T	&myVector<T>::operator[](size_t index) {
	return (_data[index]);
}

template <typename T>
myVector<T>	&myVector<T>::operator=(const myVector<T> &other) {
	if (this != &other) {
		delete[] _data;
		_capacity = other._capacity;
		_size = other._size;
		if (_capacity > 0) {
			_data = new T[_capacity];
			for (size_t i = 0; i < _size; i++) {
				_data[i] = other._data[i];
			}
		}
		else {
			_data = nullptr;
		}
	}
	return (*this);
}

template <typename T>
void	myVector<T>::push_back(const T &value) {
	if (_size == _capacity) {
		_capacity = (_capacity == 0) ? 1 : _capacity * 2;
		T	*newdata = new T[_capacity];
		for (size_t i = 0; i < _size; i++) {
			newdata[i] = _data[i];
		}
		delete[] _data;
		_data = newdata;
	}
	_data[_size] = value;
	_size++;
}

template <typename T>
void	myVector<T>::pop_back() {
	if (_size > 0) {
		_size--;
	}
}

template <typename T>
bool	myVector<T>::empty() const {
	return (_size == 0);
}

template <typename T>
size_t	myVector<T>::capacity() const {
	return (_capacity);
}

template <typename T>
T	&myVector<T>::back() {
	return (_data[_size - 1]);
}

template <typename T>
const T	&myVector<T>::back() const {
	return (_data[_size - 1]);
}

template <typename T>
const T	&myVector<T>::operator[](size_t index) const {
	return (_data[index]);
}

template <typename T>
bool operator==(const myVector<T> &lhs, const myVector<T> &rhs) {
	if (lhs.size() != rhs.size()) return false;
	for (size_t i = 0; i < lhs.size(); i++) {
		if (lhs[i] != rhs[i]) return false;
	}
	return true;
}

template <typename T>
bool operator<(const myVector<T> &lhs, const myVector<T> &rhs) {
	size_t n = lhs.size() < rhs.size() ? lhs.size() : rhs.size();
	for (size_t i = 0; i < n; i++) {
		if (lhs[i] < rhs[i]) return true;
		if (rhs[i] < lhs[i]) return false;
	}
	return lhs.size() < rhs.size();
}

