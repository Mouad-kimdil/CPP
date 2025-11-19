# MAP TODO

## Core Implementation
- [ ] Create `map.hpp` header file
- [ ] Create `map.tpp` implementation file
- [ ] Implement Red-Black Tree or AVL Tree for balanced BST
- [ ] Add key-value pair structure
- [ ] Add allocator and comparator template parameters

## Constructors & Destructor
- [ ] Default constructor
- [ ] Range constructor `map(InputIt first, InputIt last)`
- [ ] Copy constructor
- [ ] Destructor
- [ ] Assignment operator

## Element Access
- [ ] `operator[](const Key &key)` - access/insert element
- [ ] `at(const Key &key)` - access with bounds checking (const and non-const)

## Iterators
- [ ] `iterator` class (bidirectional iterator)
- [ ] `const_iterator` class
- [ ] `reverse_iterator` and `const_reverse_iterator`
- [ ] `begin()`, `end()`, `rbegin()`, `rend()`
- [ ] `cbegin()`, `cend()`, `crbegin()`, `crend()` (C++11)

## Capacity
- [ ] `empty()` - check if container is empty
- [ ] `size()` - number of elements
- [ ] `max_size()` - maximum possible size

## Modifiers
- [ ] `clear()` - remove all elements
- [ ] `insert(const value_type &value)` - single element
- [ ] `insert(iterator pos, const value_type &value)` - with hint
- [ ] `insert(InputIt first, InputIt last)` - range
- [ ] `erase(iterator pos)` - single element
- [ ] `erase(const Key &key)` - by key
- [ ] `erase(iterator first, iterator last)` - range
- [ ] `swap(map &other)` - swap contents

## Operations
- [ ] `find(const Key &key)` - find element
- [ ] `count(const Key &key)` - count elements (0 or 1 for map)
- [ ] `lower_bound(const Key &key)` - iterator to first not less
- [ ] `upper_bound(const Key &key)` - iterator to first greater
- [ ] `equal_range(const Key &key)` - range of equal elements

## Observers
- [ ] `key_comp()` - return key comparison object
- [ ] `value_comp()` - return value comparison object

## Non-member Functions
- [ ] `operator==`, `operator!=`, `operator<`, `operator<=`, `operator>`, `operator>=`
- [ ] `swap(map &lhs, map &rhs)` - non-member swap

## Implementation Details
- [ ] Balanced binary search tree (Red-Black or AVL)
- [ ] Tree node structure with parent/left/right pointers
- [ ] Tree balancing operations (rotations)
- [ ] Iterator implementation for tree traversal
- [ ] Proper key comparison handling
- [ ] Exception safety guarantees