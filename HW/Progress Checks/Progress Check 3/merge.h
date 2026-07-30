#pragma once

#include <vector>

using namespace std;

template <typename T>
pair<vector<T>, vector<T>> split(vector<T>& items) {
    /**
     * @brief Splits a larger vector into two vectors of about equal size.
     *
     * @param T Any data type, T, with the comparator operators defined.
     * @param items The vector to be split
     *
     * @returns make_pair(left, right) A pair of the two halves of items.
     */
    int middle_index = (items.size() / 2);
    vector<T> left(items.begin(), items.begin() + middle_index);
    vector<T> right(items.begin() + middle_index, items.end());
    return make_pair(left, right);
}

template <typename T>
vector<T> merge(vector<T> left, vector<T> right) {
    /**@brief A recursive helper function to be implemented in sort.
     *
     *@details Merge takes two subvectors, assumed to be already sorted, iterates through them and compares the first
     *elements of either vector, placing them in a new, sorted vector after comparison. If one vector finishes iterations before the other,
     *append the rest of the vector to the final vector and return.
     *
     *@param T Any data type, T, with the comparator operators defined.
     *@param left The left portion of a larger vector to be sorted.
     *@param right The right portion of a larger vector to be sorted.
     *
     *@returns data A sorted, merged vector built from left and right.
     */
    int i = 0;
    int j = 0;
    vector<T> data;

    while (i < left.size() && j < right.size()) {
        if (left[i] < right[j])
            data.push_back(left[i++]);
        else
            data.push_back(right[j++]);
    }

    if (i < left.size()) {
        data.insert(data.end(), left.begin() + i, left.end());
    }
    else {
        data.insert(data.end(), right.begin() + j, right.end());
    }

    return data;
}

template <typename T>
void sort(vector<T>& items) {
    /**@brief A function to sort a vector of type T by merge sort.
     *
     *@param T Any data type, T, with the comparator operators defined.
     *@param items Vector to be sorted.
     */
    if (items.size() <= 1) return;
    auto [left, right] = split(items);
    sort(left);
    sort(right);
    items = merge(left, right);
}
