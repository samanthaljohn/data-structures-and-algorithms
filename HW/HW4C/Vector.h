#pragma once

using namespace std;

template<class T>
class Vector {
public:
    Vector() {
        values = nullptr;
        length = 0;
        capacity = 0;
    }

    ~Vector() {
        delete[] values;
    }

    void push_back(T const& item) {
        if (length == capacity) {
            if (capacity == 0) {
                grow(1);
            }
            else {
                int new_capacity = capacity * 2;
                grow(new_capacity);
            }
        }
        values[length] = item;
        length++;
    }
    
    void pop_back() {
        length--;
    }

    void insert(T const& item, size_t position) {
        if (position == length) {
            push_back(item);
            return;
        }
        if (length == capacity) {
            if (capacity == 0) {
                grow(1);
            }
            else {
                int new_capacity = capacity * 2;
                grow(new_capacity);
            }
        }
        for (int i = length; i > position; i--) {
            values[i] = values[i - 1];
        }
        values[position] = item;
        length++;
    }

    void remove(size_t position) {
        for (int i = position; i < length - 1; i++) {
            values[i] = values[i + 1];
        }
        length--;
    }

    T& operator[](size_t index) {
        return values[index];
    }

    T& at(size_t index) {
        if (index >= length) {
            throw out_of_range("Index out of range.");
        }
        return values[index];
    }

    size_t size() const {
        return length;
    }

    void clear() {
        length = 0;
    }

    void grow(int new_capacity) {
        T* new_values = new T[new_capacity];
        for (int i = 0; i < length; i++) {
            new_values[i] = values[i];
        }
        delete[] values;
        values = new_values;
        capacity = new_capacity;
    }


private:
    T* values;
    int length;
    int capacity;
};
