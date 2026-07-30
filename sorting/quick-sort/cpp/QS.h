#pragma once

#include <vector>

using namespace std;

template <class T>
int median_of_three(vector<T> &array, int first, int last){
    /**
     *@brief Sorts the first, middle, last elements of vector.
     *
     *@param T The data type of the vector.
     *@param array Vector to be sorted.
     *@param first Index of first element.
     *@param last Index of last element.
     *
     *@returns middle Index of middle in vector.
     */
    int middle = (first + last) / 2;
    if (array[first] > array[middle]) {
        swap(array[first], array[middle]);
    }
    if (array[last] < array[middle]) {
        swap(array[last], array[middle]);
    }
    if (array[middle] < array[first]) {
        swap(array[middle], array[first]);
    }
    return middle;
}

template <class T>
int partition(vector<T> &array, int first, int last, int pivot) {
    /**
     *@brief
     *
     *Using the psuedocode given in QuickSort Reading quiz, implements the function that compares values
     *and moves all values less than pivot to the left, and all values greater than pivot to the right.
     *Pivot will end up in it's final sorted position.
     *
     *@param T The data type of the vector.
     *@param array Vector to be sorted.
     *@param first Index of first element in unsorted part of vector.
     *@param last Index of last element in unsorted part of vector.
     *param pivot Index of pivot point.
     *
     *@returns down Index of the last location a swap occured.
     */
    swap(array[first], array[pivot]);
    int up = first + 1;
    int down = last;
    do {
        while ((array[up] <= array[first]) && (up < last)) {
            up++;
        }
        while ((array[down] >= array[first]) && (down > first)) {
            down--;
        }
        if (up < down) {
            swap(array[up], array[down]);
        }
    } while (up < down);

    swap(array[first], array[down]);
    return down;
}

template <class T>
void sort_helper(vector<T> &array, int first, int last) {
    /**
     *@brief A recursive helper function that sorts a vector.
     *
    *@param T The data type of the vector.
    *@param array Vector to be sorted.
    *@param first Index of first element in unsorted part of vector.
    *@param last Index of last element in unsorted part of vector.
    */
    if (first >= last) {
        return;
    }

    int pivot = median_of_three(array, first, last);
    pivot = partition(array, first, last, pivot);

    sort_helper(array, first, pivot - 1);
    sort_helper(array, pivot + 1, last);
}

template <class T>
void sort(std::vector<T> &array) {
    // implement sort here
    // hint: you'll probably want to make a recursive sort_helper
    sort_helper(array, 0, array.size() - 1);
}