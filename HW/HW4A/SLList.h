#pragma once

template <class T>
class SLList {
public:
    struct Node {
        Node* next;
        T value;

        Node(T v) : next(nullptr), value(v) {}
    };

    SLList() {
        head = nullptr;
        length = 0;
    }

    ~SLList() {
        clear();
    }

    const Node* get_head() const {
        /**
         *@returns the reference to the head of the linked list
         */
        return head;
    }

    void push_back(T item) {
        /**
         *@brief Takes a new item and adds it to the end of the linked list,
         *increments size.
         *
         *@param T Data type.
         *@param item The item to be added to the linked list.
         */
        Node* n = new Node(item);

        if (head == nullptr) {
            head = n;
        }
        else {
            Node* current = head;
            while (current->next != nullptr) {
                current = current->next;
            }
            current->next = n;
        }
        length++;
    }

    void pop_back() {
        /**
         *@brief Removes (and deletes from memory) the last element
         *of a linked list, decrements size.
         */
        Node* current = head;
        if (head == nullptr) {
            return;
        }
        if (head->next == nullptr) {
            delete head;
            head = nullptr;
        }
        else {
            Node* current = head;
            while (current->next->next != nullptr) {
                current = current->next;
            }
            delete current->next;
            current->next = nullptr;
        }
        length--;
    }

    void push_front(T item) {
        /**
         *@brief Adds an item to the linked list, increments size.
         *
         *@param T Data type.
         *@param item Item to be added.
         */
        Node* n = new Node(item);

        n->next = head; //the next part is now linked to the rest of the list
        head = n; //head now points to the same thing that n points to
        length++;
    }

    void pop_front() {
        /**
         *@brief Removes the item from the front of the linked list, decrements size.
         */
        if (head == nullptr) {
            return;
        }
        Node* temp = head;
        head = head->next;
        delete temp;
        length--;
    }

    const T& front() const {
        /**
         *@brief Returns the value of the head of linked list.
         */
        return head->value;
    }

    int size() const {
        /**
         * @brief Returns the size (length) of the linked list.
         */
        return length;
    }

    void clear() {
        /**
         *brief Iterates through the linked list, popping off the front elements
         */
        while (head) {
           pop_front();
        }
    }

private:
    Node* head;
    int length;
};