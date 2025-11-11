#pragma once

#include <iostream>

template <typename T, typename F>
void	iter(T *arr, const size_t length, F func) {
    for (size_t i = 0; i < length; i++) {
        func(arr[i]);
    }
}

