#ifndef BINARY_SEARCH_HPP
#define BINARY_SEARCH_HPP

#include<vector>

template<typename T>
int binarySearch(const std::vector<T>& array, const T& element) {
    
    int left = 0;
    int right = static_cast<int>(array.size()) - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (array[mid] == element) {
            return mid;
        } else if (array[mid] < element) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return -1;
}

#endif