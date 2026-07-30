#pragma once
#include <cstdlib>
#include <vector>

using namespace std;

template<class T>
class VectorSet {
public:
    bool contains(T item) const {
        // implement contains here
        for (size_t i = 0; i < items.size(); i++) {
            if (items[i] == item) {
                return true;
            }
        }
        // return true if item is in the set and false if not
        return false;
    }

    bool insert(T item) {
        // implement insert here
        if (!contains(item)) {
            items.push_back(item);
            // return true if item is inserted
            return true;
        }
        //and false if item is already in the set
        return false;
    }

    bool remove(T item) {
        // implement remove here
        for (auto itr = items.begin(); itr != items.end(); itr++) {
            if (*itr == item) {
                items.erase(itr);
                // return true if item is removed
                return true;
            }
        }
        // and false if item wasn't in the set
        return false;
    }

    size_t size() const {
        // implement size here
        // return the number of items in the set
        return items.size();
    }

    bool empty() const {
        // implement empty here
        // return true if the set is empty and return false otherwise
        return items.empty();
    }

    void clear() {
        // implement clear here
        // remove all items from the set
        items.clear();
    }



private:
    vector<T> items;
};
