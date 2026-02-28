#pragma once

#include <stdexcept>
#include <iostream>
#include <vector>

template <typename T>
class myList {
	public:
		typedef T            value_type;
		typedef size_t       size_type;
		typedef T&           reference;
		typedef const T&     const_reference;
	private:
		struct Node{
			T		data;
			Node	*next;
			Node	*prev;
		};
		Node	*_head;
		Node	*_tail;
		Node	*_sentinel;
		size_t	_size;
	public:
		class iterator {
			friend class const_iterator;
			friend class myList;
			private:
				Node	*_current;
			public:
				iterator(Node *node) : _current(node) {}
				T	&operator*() { 
					return (_current->data);
				}
				iterator &operator++() {
					_current = _current->next;
					return (*this);
				}
				iterator operator++(int) {
					iterator temp = *this;
					_current = _current->next;
					return (temp);
				}
				iterator &operator--() {
					_current = _current->prev;
					return (*this);
				}
				iterator operator--(int) {
					iterator temp = *this;
					_current = _current->prev;
					return (temp);
				}
				bool	operator==(const iterator &other) const {
					return (_current == other._current);
				}
				bool	operator!=(const iterator &other) const {
					return (_current != other._current);
				}
		};
		class const_iterator {
			private:
				const Node *_current;
			public:
				const_iterator(const Node *node) : _current(node) {}
				const_iterator(const iterator &it) : _current(it._current) {}
				const T &operator*() const {
					return (_current->data);
				}
				const_iterator	&operator++() {
					_current = _current->next;
					return (*this);
				}
				const_iterator operator++(int) {
					const_iterator	temp = *this;
					_current = _current->next;
					return (temp);
				}
				const_iterator	&operator--() {
					_current = _current->prev;
					return (*this);
				}
				const_iterator	operator--(int) {
					const_iterator temp = *this;
					_current = _current->prev;
					return (temp);
				}
				bool	operator==(const const_iterator &other) const {
					return (_current == other._current);
				}
				bool	operator!=(const const_iterator &other) const {
					return (_current != other._current);
				}
		};
		myList();
		myList(size_t n, const T &value = T());
		myList(const T *array, size_t count);
		myList(const T *arrBegin, const T *arrEnd);
		myList(const myList &other);
		~myList();

		myList	&operator=(const myList &other);

		void	push_front(const T &value);
		void	push_back(const T &value);

		iterator	begin() {
			return (iterator(_head));
		}
		iterator	end() {
			return (iterator(_sentinel));
		}

		const_iterator begin() const {
			return (const_iterator(_head));
		}
		const_iterator end() const {
			return (const_iterator(_sentinel));
		}

		bool	empty() const;
		size_t	size() const;
		void	clear();

		void	pop_front();
		void	pop_back();
		T		&front();
		const T	&front() const;
		T		&back();
		const T	&back() const;

		iterator	insert(iterator pos, const T &value);
};

#include "list.tpp"