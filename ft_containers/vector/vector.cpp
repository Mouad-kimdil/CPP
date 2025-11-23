#include "vector.hpp"

int main() {
    myVector<int> v;
    
    v.push_back(42);
    v.push_back(100);
    v.push_back(200);
    
    std::cout << "Size: " << v.size() << std::endl;
    for (size_t i = 0; i < v.size(); i++) {
        std::cout << "v[" << i << "] = " << v[i] << std::endl;
    }
    
    return 0;
}
