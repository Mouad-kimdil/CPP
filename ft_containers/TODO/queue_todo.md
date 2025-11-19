# QUEUE TODO

## Core Implementation
- [ ] Create `queue.hpp` header file
- [ ] Create `queue.tpp` implementation file
- [ ] Implement as container adapter (default: deque, but use list)
- [ ] Add container template parameter

## Constructors & Destructor
- [ ] Default constructor
- [ ] Copy constructor with container parameter
- [ ] Copy constructor
- [ ] Destructor
- [ ] Assignment operator

## Element Access
- [ ] `front()` - access first element (const and non-const versions)
- [ ] `back()` - access last element (const and non-const versions)

## Capacity
- [ ] `empty()` - check if container is empty
- [ ] `size()` - number of elements

## Modifiers
- [ ] `push(const T &value)` - insert element at end
- [ ] `pop()` - remove first element

## Non-member Functions
- [ ] `operator==`, `operator!=`, `operator<`, `operator<=`, `operator>`, `operator>=`

## Implementation Details
- [ ] Use list as underlying container (since deque is bonus)
- [ ] Simple wrapper around underlying container
- [ ] No iterators (queue doesn't provide iterators)
- [ ] Exception safety from underlying container