# VECTOR TODO

## Core Implementation
- [ ] Create `vector.hpp` header file
- [ ] Create `vector.tpp` implementation file
- [ ] Implement dynamic array with capacity management
- [ ] Add allocator template parameter

## Constructors & Destructor
- [ ] Default constructor
- [ ] Fill constructor `vector(size_t n, const T &value)`
- [ ] Range constructor `vector(InputIt first, InputIt last)`
- [ ] Copy constructor
- [ ] Destructor
- [ ] Assignment operator

## Element Access
- [ ] `operator[]` (non-const and const versions)
- [ ] `at(size_t pos)` with bounds checking
- [ ] `front()` and `back()` (non-const and const versions)
- [ ] `data()` - direct access to underlying array

## Iterators
- [ ] `iterator` class (random access iterator)
- [ ] `const_iterator` class
- [ ] `reverse_iterator` and `const_reverse_iterator`
- [ ] `begin()`, `end()`, `rbegin()`, `rend()`
- [ ] `cbegin()`, `cend()`, `crbegin()`, `crend()` (C++11)

## Capacity
- [ ] `empty()` - check if container is empty
- [ ] `size()` - number of elements
- [ ] `max_size()` - maximum possible size
- [ ] `reserve(size_t n)` - reserve capacity
- [ ] `capacity()` - current capacity
- [ ] `shrink_to_fit()` - reduce capacity to size

## Modifiers
- [ ] `clear()` - remove all elements
- [ ] `insert(iterator pos, const T &value)` - single element
- [ ] `insert(iterator pos, size_t n, const T &value)` - fill
- [ ] `insert(iterator pos, InputIt first, InputIt last)` - range
- [ ] `erase(iterator pos)` - single element
- [ ] `erase(iterator first, iterator last)` - range
- [ ] `push_back(const T &value)` - add element at end
- [ ] `pop_back()` - remove last element
- [ ] `resize(size_t n)` and `resize(size_t n, const T &value)`
- [ ] `swap(vector &other)` - swap contents

## Non-member Functions
- [ ] `operator==`, `operator!=`, `operator<`, `operator<=`, `operator>`, `operator>=`
- [ ] `swap(vector &lhs, vector &rhs)` - non-member swap

## Implementation Details
- [ ] Proper capacity growth strategy (typically 2x)
- [ ] Exception safety guarantees
- [ ] Iterator invalidation rules
- [ ] Memory management with allocators