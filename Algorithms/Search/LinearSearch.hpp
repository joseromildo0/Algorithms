#ifndef LINEAR_SEARCH_HPP
#define LINEAR_SEARCH_HPP

#include<vector>

template<typename T>
int linearSearch(const std::vector<T>& array, const T& element) {

    int n = static_cast<int>(array.size());
    
    for (int i = 0; i < n; i++) {
        if (array[i] == element) {
            return i;
        }
    }
    return -1;

}

#endif