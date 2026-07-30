#pragma once

template <class T>
class Devector
{
public:
    Devector() {
        values = nullptr;
        front = 0;
        length = 0;
        capacity = 0;
    }

    ~Devector(){
        clear();
    }

    void push_back(T const &item){
        if (length == capacity){
           if (capacity == 0){
                grow(1)
        }
        else{

    }

    void pop_back(){

    }

    void push_front(T const &item){

    }

    void pop_front(){

    }

    T &operator[](size_t index){
        return values[index];
    }

    T& at(size_t index){
        if (index >= length || index < 0) {
            throw std::out_of_range("Index out of range");
        }
        return values[index];
    }

    size_t size() const{
        return length;
    }

    void clear(){
        delete[] values;
        values = nullptr;
        length = 0;
    }

    void grow(int new_capacity){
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
    int front;
    int length;
    int capacity;
};
