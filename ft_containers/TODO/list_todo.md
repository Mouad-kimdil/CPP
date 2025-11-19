# LIST TODO

## Missing Member Functions
- [ ] `insert(iterator pos, const T &value)` - partially implemented but commented out
- [ ] `insert(iterator pos, size_t n, const T &value)` - insert n copies
- [ ] `insert(iterator pos, InputIt first, InputIt last)` - range insert
- [ ] `erase(iterator pos)` - erase single element
- [ ] `erase(iterator first, iterator last)` - erase range
- [ ] `resize(size_t n)` - resize container
- [ ] `resize(size_t n, const T &value)` - resize with value
- [ ] `swap(myList &other)` - swap contents
- [ ] `remove(const T &value)` - remove all elements with value
- [ ] `remove_if(Predicate pred)` - remove elements matching predicate
- [ ] `unique()` - remove consecutive duplicates
- [ ] `unique(BinaryPredicate pred)` - remove consecutive duplicates with predicate
- [ ] `merge(myList &other)` - merge sorted lists
- [ ] `merge(myList &other, Compare comp)` - merge with custom comparator
- [ ] `sort()` - sort elements
- [ ] `sort(Compare comp)` - sort with custom comparator
- [ ] `reverse()` - reverse order of elements
- [ ] `splice(iterator pos, myList &other)` - transfer all elements
- [ ] `splice(iterator pos, myList &other, iterator it)` - transfer single element
- [ ] `splice(iterator pos, myList &other, iterator first, iterator last)` - transfer range

## Missing Iterator Features
- [ ] `reverse_iterator` class
- [ ] `const_reverse_iterator` class
- [ ] `rbegin()` and `rend()` functions
- [ ] `crbegin()` and `crend()` functions (C++11)
- [ ] `cbegin()` and `cend()` functions (C++11)

## Missing Non-member Overloads
- [ ] `operator==` for list comparison
- [ ] `operator!=` for list comparison
- [ ] `operator<` for list comparison
- [ ] `operator<=` for list comparison
- [ ] `operator>` for list comparison
- [ ] `operator>=` for list comparison
- [ ] `swap(myList &lhs, myList &rhs)` - non-member swap

## Issues to Fix
- [ ] Change class name from `myList` to `list` to match STL
- [ ] Add proper namespace (ft::)
- [ ] Add allocator template parameter (even if not fully implemented)
- [ ] Fix iterator typedef names (should be value_type, difference_type, etc.)
- [ ] Add const versions of front() and back()
- [ ] Add max_size() function
- [ ] Improve exception safety in constructors and assignment

## Code Quality
- [ ] Add proper iterator categories
- [ ] Add iterator traits
- [ ] Ensure all functions are const-correct
- [ ] Add proper exception specifications
- [ ] Memory leak testing