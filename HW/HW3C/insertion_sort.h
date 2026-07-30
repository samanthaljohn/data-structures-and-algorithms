#pragma once

#include <vector>

using namespace std;

template <class T>
void sort(vector<T> &array){
    /**
     *@brief Sorts a vector of elements of data type T using an insertion sort.
     *
     *@param array A referece to the vector to be sorted.
     */
    int length = array.size();
    for (int i = 0; i < length; i++) {
        T item = array[i];
        int j = i -1;
        while (j >= 0 and item < array[j]){
            if (item < array[j]) {
                array[j + 1] = array[j];
            }
            j--;
            array[j + 1] = item;
        }
    }
}