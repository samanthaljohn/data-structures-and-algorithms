#pragma once
#include <vector>
#include <list>
#include <functional>

using namespace std;

template<class T>
class HashSet {
public:
    HashSet() {
        length = 0;
        capacity = 8;
        buckets = vector<list<T>>(capacity);
    }

    ~HashSet() {
        clear();
    }

    void rehash(size_t newCapacity) {
        vector<list<T>> newBuckets(newCapacity);

        for (auto& bucket : buckets) {
            for (const auto& key : bucket) {
                size_t idx = std::hash<T>{}(key) % newCapacity;
                newBuckets[idx].push_back(key);
            }
        }

        buckets = newBuckets;
    }

    bool insert(T item) {
        if (contains(item)) {
            return false;
        }

        if ((length + 1) > buckets.size() * 0.75)
            rehash(buckets.size() * 2);

        size_t hashcode = hash<T>{}(item);
        size_t index = hashcode % buckets.size();

        buckets[index].push_back(item);
        length++;
        return true;
    }

    bool remove(T item) {
        if (!contains(item)) {
            return false;
        }

        size_t hashcode = hash<T>{}(item);
        size_t index = hashcode % buckets.size();

        buckets[index].remove(item);
        length--;
        return true;
    }

    bool contains(T item) const {
        size_t hashcode = hash<T>{}(item);
        size_t index = hashcode % buckets.size();
        for (const auto& current : buckets[index])
            if (current == item)
                return true;
        return false;
    }

    void clear() {
        for (auto& bucket: buckets) {
            bucket.clear();
        }
        length = 0;
    }

    int size() const {
        return length;
    }

private:
    int length;
    size_t capacity;
    vector<list<T>> buckets;
};
