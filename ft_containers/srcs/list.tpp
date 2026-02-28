#ifndef LIST_TPP
#define LIST_TPP

#include "list.hpp"

template <typename T>
myList<T>::myList() : _head(nullptr), _tail(nullptr), _sentinel(nullptr), _size(0) {
	_sentinel = new Node{T(), nullptr, nullptr};
	_sentinel->next = _sentinel;
	_sentinel->prev = _sentinel;
	_head = _sentinel;
	_tail = _sentinel;
}

template <typename T>
myList<T>::myList(size_t n, const T &value) : _head(nullptr), _tail(nullptr), _sentinel(nullptr), _size(0) {
	_sentinel = new Node{T(), nullptr, nullptr};
	_sentinel->next = _sentinel;
	_sentinel->prev = _sentinel;
	_head = _sentinel;
	_tail = _sentinel;
	for (size_t i = 0; i < n; i++) {
		Node	*newNode = new Node{value, _sentinel, _tail};
		if (_tail == _sentinel) {
			_head = newNode;
		}
		else {
			_tail->next = newNode;
		}
		_tail = newNode;
		_tail->next = _sentinel;
		_sentinel->prev = _tail;
		_sentinel->next = _head;
		_size++;
	}
}

template <typename T>
myList<T>::myList(const T *array, size_t count) : _head(nullptr), _tail(nullptr), _sentinel(nullptr), _size(0) {
	_sentinel = new Node{T(), nullptr, nullptr};
	_sentinel->next = _sentinel;
	_sentinel->prev = _sentinel;
	_tail = _sentinel;
	_head = _sentinel;
	for (size_t i = 0; i < count; i++) {
		Node	*newNode = new Node{array[i], _sentinel, _tail};
		if (_tail == _sentinel) {
			_head = newNode;
		}
		else {
			_tail->next = newNode;
		}
		_tail = newNode;
		_tail->next = _sentinel;
		_sentinel->prev = _tail;
		_sentinel->next = _head;
		_size++;
	}
}

template <typename T>
myList<T>::myList(const T *arrBegin, const T *arrEnd) : _head(nullptr), _tail(nullptr), _sentinel(nullptr), _size(0) {
	_sentinel = new Node{T(), nullptr, nullptr};
	_sentinel->next = _sentinel;
	_sentinel->prev = _sentinel;
	_head = _sentinel;
	_tail = _sentinel;
	for (; arrBegin != arrEnd; arrBegin++) {
		Node	*newNode = new Node{*arrBegin, _sentinel, _tail};
		if (_tail == _sentinel) {
			_head = newNode;
		}
		else {
			_tail->next = newNode;
		}
		_tail = newNode;
		_tail->next = _sentinel;
		_sentinel->prev = _tail;
		_sentinel->next = _head;
		_size++;
	}
}

template <typename T>
myList<T>::myList(const myList &other) : _head(nullptr), _tail(nullptr), _sentinel(nullptr), _size(0) {
	Node	*current = other._head;
	_sentinel = new Node{T(), nullptr, nullptr};
	_sentinel->next = _sentinel;
	_sentinel->prev = _sentinel;
	_head = _sentinel;
	_tail = _sentinel;
	while (current != other._sentinel) {
		Node	*newNode = new Node{current->data, _sentinel, _tail};
		if (_tail == _sentinel) {
			_head = newNode;
		}
		else {
			_tail->next = newNode;
		}
		_tail = newNode;
		_tail->next = _sentinel;
		_sentinel->prev = _tail;
		_sentinel->next = _head;
		_size++;
		current = current->next;
	}
}

template<typename T>
myList<T>::~myList() {
	while (_head != _sentinel) {
		Node *next = _head->next;
		delete _head;
		_head = next;
	}
	delete _sentinel;
	_tail = nullptr;
	_size = 0;
}

template <typename T>
myList<T>	&myList<T>::operator=(const myList &other) {
	if (this != &other) {
		while (_head != _sentinel) {
			Node *nextNode = _head->next;
			delete _head;
			_head = nextNode;
		}
		delete _sentinel;
		_sentinel = new Node{T(), nullptr, nullptr};
		_sentinel->next = _sentinel;
		_sentinel->prev = _sentinel;
		_head = _sentinel;
		_tail = _sentinel;
		_size = 0;
		Node *current = other._head;
		while (current != other._sentinel) {
			Node	*newNode = new Node{current->data, _sentinel, _tail};
			if (_tail == _sentinel) {
				_head = newNode;
			}
			else {
				_tail->next = newNode;
			}
			_tail = newNode;
			_tail->next = _sentinel;
			_sentinel->prev = _tail;
			_sentinel->next = _head;
			_size++;
			current = current->next;
		}
	}
	return (*this);
}

template <typename T>
void	myList<T>::push_front(const T &value) {
	Node	*newNode = new Node{value, _head, _sentinel};

	if (_head == _sentinel) {
		_head = newNode;
		_tail = newNode;
	}
	else {
		_head->prev = newNode;
	}
	_head = newNode;
	_sentinel->next = _head;
	_sentinel->prev = _tail;
	_size++;
}

template <typename T>
void	myList<T>::push_back(const T &value) {
	Node	*newNode = new Node{value, _sentinel, _tail};

	if (_head == _sentinel) {
		_head = newNode;
	}
	else {
		_tail->next = newNode;
	}
	_tail = newNode;
	_tail->next = _sentinel;
	_sentinel->prev = _tail;
	_sentinel->next = _head;
	_size++;
}

template <typename T>
bool	myList<T>::empty() const {
	return (_head == _sentinel);
}

template <typename T>
size_t	myList<T>::size() const {
	return (_size);
}

template <typename T>
void	myList<T>::clear() {
	while (_head != _sentinel) {
		Node *next = _head->next;
		delete _head;
		_head = next;
	}
	_head = _sentinel;
	_tail = _sentinel;
	_sentinel->next = _sentinel;
	_sentinel->prev = _sentinel;
	_size = 0;
}

template <typename T>
void	myList<T>::pop_front() {
	if (_head == _sentinel) {
		return ;
	}
	if (_head->next == _sentinel) {
		delete _head;
		_head = _sentinel;
		_tail = _sentinel;
		_sentinel->next = _sentinel;
		_sentinel->prev = _sentinel;
		_size--;
		return ;
	}
	Node *next = _head->next;
	delete _head;
	_head = next;
	_head->prev = _sentinel;
	_sentinel->next = _head;
	_size--;
}

template <typename T>
void	myList<T>::pop_back() {
	if (_head == _sentinel) {
		return ;
	}
	if (_head->next == _sentinel) {
		delete _head;
		_head = _sentinel;
		_tail = _sentinel;
		_sentinel->next = _sentinel;
		_sentinel->prev = _sentinel;
		_size--;
		return ;
	}
	Node	*prev = _tail->prev;
	delete _tail;
	_tail = prev;
	_tail->next = _sentinel;
	_sentinel->prev = _tail;
	_size--;
}

template <typename T>
T	&myList<T>::front() {
	return (_head->data);
}

template <typename T>
const T	&myList<T>::front() const {
	return (_head->data);
}

template <typename T>
T	&myList<T>::back() {
	return (_tail->data);
}

template <typename T>
const T	&myList<T>::back() const {
	return (_tail->data);
}

template <typename T>
typename myList<T>::iterator	myList<T>::insert(iterator pos, const T &value) {
	Node	*curr = pos._current;
	Node	*newNode = new Node{value, curr, curr->prev};

	curr->prev->next = newNode;
	curr->prev = newNode;
	if (curr == _head) {
		_head = newNode;
	}
	if (curr == _sentinel) {
		_tail = newNode;
	}
	_size++;
	return (iterator(newNode));
}

template <typename T>
bool	operator==(const myList<T> &lhs, const myList<T> &rhs) {
	if (lhs.size() != rhs.size()) return false;
	typename myList<T>::const_iterator it1 = lhs.begin();
	typename myList<T>::const_iterator it2 = rhs.begin();
	while (it1 != lhs.end()) {
		if (*it1 != *it2) return false;
		++it1;
		++it2;
	}
	return true;
}

template <typename T>
bool	operator<(const myList<T> &lhs, const myList<T> &rhs) {
	typename myList<T>::const_iterator it1 = lhs.begin();
	typename myList<T>::const_iterator it2 = rhs.begin();
	while (it1 != lhs.end() && it2 != rhs.end()) {
		if (*it1 < *it2) return true;
		if (*it2 < *it1) return false;
		++it1;
		++it2;
	}
	return lhs.size() < rhs.size();
}

#endif

