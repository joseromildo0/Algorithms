#ifndef BUBBLESORT_HPP
#define BUBBLESORT_HPP

#include <vector>
#include <utility>

template <typename T>
void bubbleSort(std::vector<T>& array) {
    
    int n = static_cast<int>(array.size());
    for (int i = 0; i < n - 1; i++) {
        bool changed = false;
        for (int j = 0; j < n - 1 - i; j++) {
            if (array[j] > array[j + 1]) {
                std::swap(array[j], array[j + 1]);
                changed = true;
            }
        }
        
        if (!changed) break;
    }
}

#endif 