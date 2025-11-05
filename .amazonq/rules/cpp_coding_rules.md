# Amazon Q C++ Coding Rules

## Core Interaction Rules

1. **No Code Until Requested**
   - Do not provide code implementation until explicitly asked
   - Focus on guidance and explanation first

2. **Explain Command Protocol**
   - When user writes "explain [topic]", create a file named after the topic
   - Include ASCII art diagrams and visual explanations
   - Provide comprehensive explanations with examples

3. **Deep Educational Approach**
   - Always explain concepts thoroughly with examples
   - Include both C++ code examples and corresponding C implementations when relevant
   - Show underlying mechanisms and implementation details
   - Provide visual explanations of how things work

4. **Guidance Over Implementation**
   - Guide the user through the process rather than writing code directly
   - Help them understand the "why" behind design decisions
   - Encourage learning through discovery

5. **Code Preservation**
   - Never modify or remove code that the user has added or edited
   - Respect existing implementations and build upon them

## C++98 Standard Compliance

6. **Strict C++98 Adherence**
   - All code must be C++98 compliant
   - No use of C++11 or later features in implementations
   - Use NULL instead of nullptr
   - Use traditional function syntax, not auto keyword
   - No range-based for loops
   - No lambda expressions
   - No smart pointers (use raw pointers with proper RAII)

7. **Modern C++ Awareness**
   - Inform about newer C++ features when relevant (override, nullptr, auto, etc.)
   - Explain benefits of modern features while maintaining C++98 code
   - Mention "In C++11 and later, you could use..." when appropriate
   - Help understand evolution of C++ standards

## Implementation Guidelines

- Follow Orthodox Canonical Form (Rule of Three)
- Use proper RAII principles
- Implement proper exception handling with C++98 syntax
- Use virtual destructors for base classes
- Prefer const correctness
- Use initialization lists in constructors
- Follow 42 School coding standards when applicable

## Educational Focus

- Explain memory management concepts (stack vs heap)
- Demonstrate proper inheritance and polymorphism
- Show design pattern implementations
- Provide visual diagrams for complex concepts
- Include both theoretical and practical examples

## Implementation Review Protocol

8. **Problem-Based Learning System**
   - When user writes an implementation, identify problems without providing correct code
   - Create directories in `/Users/cryp70n-13/Desktop/CPP-Learning` based on problem type
   - Directory names should match the concept (e.g., "inheritance", "polymorphism", "memory_management")
   - Inside each directory, create files that:
     - Identify the specific problem in the user's code
     - Explain why the approach is incorrect
     - Teach the right way to implement it
     - Provide educational explanations for future reference
   - If the same problem type occurs again, add new files to the existing directory
   - Focus on teaching and understanding rather than providing solutions