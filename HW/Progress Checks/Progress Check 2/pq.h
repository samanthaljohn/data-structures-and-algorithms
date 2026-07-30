#include <cstddef>
#include <vector>

using namespace std;

template <class T>
class PQ {

    private:
        vector<T> data;

    public:

    void push(T const& item) {
        /**
         *@brief adds an element to the "priority_queue" based on priority.
         *
         *@param item The item to be added.
         *
         */
        if (data.empty()) {
            data.push_back(item);
            return; //end function after adding if empty
        }

        for (int i = 0; i < data.size(); i++) {
            if (data[i] < item) {
                data.insert(data.begin() + i, item);
                return; //end function after inserting item
            }
        }

        data.push_back(item); //add at end if not already added
    }

    void pop() {
        /**
         *@brief Remove the last element of "priority queue"
         */
        if (!data.empty()) {
            data.erase(data.begin());
        }
    }

    size_t size() const {
        /**
         *@return size of "priority queue"
         */
        return data.size();
    }

    T top() const {
        /**
         *@return the top value of "priority queue"
         */
        return data[0];
    }

    bool empty() const {
        /**
         *@returns if the priority queue is empty
         */
        return data.empty();
    }

};
