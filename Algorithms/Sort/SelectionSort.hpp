#ifndef SELECTIONSORT_HPP
#define SELECTIONSORT_HPP

#include <vector>
#include <utility>

template <typename T>
void selectionSort(std::vector<T>& array) {

    int n = static_cast<int>(array.size());
    
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (array[min] > array[j]) {
                min = j;
            }
        }
        if (min != i) {
            std::swap(array[i], array[min]);
        }
    }
}

#endif 
