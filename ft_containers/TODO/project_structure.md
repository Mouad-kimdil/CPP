# PROJECT STRUCTURE RECOMMENDATIONS

## Current Issues
- Files are in root directory (messy for large project)
- Class name is `myList` instead of `list`
- No namespace organization
- Missing utility classes that STL containers depend on

## Recommended Structure

```
ft_containers/
├── includes/                    # All header files
│   ├── list.hpp                # List container
│   ├── vector.hpp              # Vector container  
│   ├── map.hpp                 # Map container
│   ├── stack.hpp               # Stack adapter
│   ├── queue.hpp               # Queue adapter
│   └── utils/                  # Utility headers
│       ├── iterator_traits.hpp # Iterator type traits
│       ├── type_traits.hpp     # Type traits (enable_if, is_integral, etc.)
│       ├── algorithm.hpp       # Algorithm utilities (equal, lexicographical_compare)
│       └── pair.hpp           # Pair class template
├── srcs/                       # Implementation files (.tpp)
│   ├── list.tpp
│   ├── vector.tpp
│   ├── map.tpp
│   ├── stack.tpp
│   └── queue.tpp
├── tests/                      # Test files
│   ├── main.cpp               # Main test runner
│   ├── test_list.cpp          # List-specific tests
│   ├── test_vector.cpp        # Vector-specific tests
│   ├── test_map.cpp           # Map-specific tests
│   ├── test_stack.cpp         # Stack-specific tests
│   └── test_queue.cpp         # Queue-specific tests
├── TODO/                       # Task tracking
├── Subject/                    # Subject PDF
└── Makefile                   # Build configuration
```

## Migration Steps
1. [ ] Create directory structure
2. [ ] Move existing files to appropriate locations
3. [ ] Update include paths in files
4. [ ] Update Makefile to handle new structure
5. [ ] Change class names to match STL (myList -> list)
6. [ ] Add ft:: namespace to all containers
7. [ ] Create utility classes first (they're dependencies)

## Namespace Organization
All containers should be in `ft` namespace:
```cpp
namespace ft {
    template<typename T>
    class list { ... };
    
    template<typename T>
    class vector { ... };
    // etc.
}
```

## Include Strategy
- Each container header includes its .tpp file at the end
- Utility headers are included as needed
- Use include guards or #pragma once
- Forward declarations where possible to reduce compilation time