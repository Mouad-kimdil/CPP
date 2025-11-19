# STACK TODO

## Core Implementation
- [ ] Create `stack.hpp` header file
- [ ] Create `stack.tpp` implementation file
- [ ] Implement as container adapter (default: deque, but use vector)
- [ ] Add container template parameter

## Constructors & Destructor
- [ ] Default constructor
- [ ] Copy constructor with container parameter
- [ ] Copy constructor
- [ ] Destructor
- [ ] Assignment operator

## Element Access
- [ ] `top()` - access top element (const and non-const versions)

## Capacity
- [ ] `empty()` - check if container is empty
- [ ] `size()` - number of elements

## Modifiers
- [ ] `push(const T &value)` - insert element at top
- [ ] `pop()` - remove top element

## Non-member Functions
- [ ] `operator==`, `operator!=`, `operator<`, `operator<=`, `operator>`, `operator>=`

## Implementation Details
- [ ] Use vector as underlying container (since deque is bonus)
- [ ] Simple wrapper around underlying container
- [ ] No iterators (stack doesn't provide iterators)
- [ ] Exception safety from underlying container