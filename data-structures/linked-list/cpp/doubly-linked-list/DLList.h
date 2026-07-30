#pragma once

using namespace std;

template<class T>
class DLList {
public:
    // **Important**
    // Normally you would make the Node struct PRIVATE
    // but for this assignment it is important to keep it 
    // PUBLIC
    // Also, the declaration of Node needs to come 
    // before everything else in the class, so leave it here
    // at the beginning.
    struct Node {
        Node* prev;
        Node* next;
        T value;

        Node(T v) : prev(nullptr), next(nullptr), value(v) {}
    };

private:
    int length;
    Node* head;

public:
    DLList() {
        length = 0;
        head = nullptr;
    }

    ~DLList() {
        clear();
    }

    const Node* get_head() const {
        /**
         *@returns the reference to the head of the linked list
         */
        return head;
    }

    void push_front(T item) {
        /**
         *@brief Adds an item to the linked list, increments size.
         *
         *@param T Data type.
         *@param item Item to be added.
         */
        Node* n = new Node(item);
        n->prev = nullptr;

        if (head == nullptr) {
            n->next = nullptr;
            head = n;
        }
        else {
            head->prev = n;
            n->next = head;
            head = n;
        }

        length++;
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
        n->next = nullptr;

        if (head == nullptr) {
            n->prev = nullptr;
            head = n;
        }
        else {
            Node* current = head;
            while (current->next != nullptr) {
                current = current->next;
            }
            current->next = n;
            n->prev = current;
        }

        length++;
    }

    void insert(T item, int position) {
        /**
         *@breif Inserts item of type T at a given position.
         *
         *@param T Data type of item.
         *@param item Item to be inserted.
         *@param position The position to insert at.
         */
        Node* n = new Node(item);

        if (position == 0) {
            if (head == nullptr) {
                n->prev = nullptr;
                n->next = head;
                head = n;
            }
            else {
                n->prev = nullptr;
                n->next = head;
                head->prev = n;
                head = n;
            }
        }

        else {
            Node* current = head;
            int count = 0;

            while (current->next != nullptr && count < position - 1) {
                current = current->next;
                count++;
            }

            n->next = current->next;
            n->prev = current;
            current->next = n;

            //if new node is not inserted at end, update the next node's previous to the n value
            if (n->next != nullptr) {
                n->next->prev = n;
            }
        }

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

        if (head != nullptr) {
            head->prev = nullptr;
        }

        delete temp;
        length--;
    }

    void pop_back() {
        /**
         *@brief Removes (and deletes from memory) the last element
         *of a linked list, decrements size.
         */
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

    void remove(int position) {
        /**
         *@brief Removes the item at the specified position from a linked list.
         *
         *@param position The position of the item to remove.
         */
        if (position == 0) {
           this->pop_front();
            return;
        }

        else {
            Node* current = head;
            int count = 0;

            while (current->next != nullptr && count < position) {
                current = current->next;
                count++;
            }

            if (current->next == nullptr) {
                this->pop_back();
                return;
            }

            current->prev->next = current->next;
            current->next->prev = current->prev;

            delete current;
            length--;
        }
    }

    const T& front() const {
        /**
         *@returns The value of the head of the linked list.
         */
        return head->value;
    }
    const T& back() const {
        if (head == nullptr) {
            return head->value;
        }
        else if (head->next == nullptr) {
            return head->value;
        }
        else {
            Node* current = head->next;
            while (current->next != nullptr) {
                current = current->next;
            }
            return current->value;
        }
    }
    const T& at(int index) const {
        /**
         *@brief Allows for access of elements at a certain position.
         *
         *@param index The index to be searched.
         *
         *@returns The value at given index.
         */
        if (index == 0) {
            return head->value;
        }
        else {
            Node* current = head;
            int count = 0;
            while (current->next != nullptr && count < index) {
                current = current->next;
                count++;
            }
            return current->value;
        }
    }

    bool contains(const T& item) const {
        /**
         *@breif Goes through the values of a linked list, tells if the value is in the linked list.
         *
         *@param item The item to be searched for.
         *
         *@returns A boolean value corresponding to whether the item is in the linked list or not.
         */
            Node* current = head;
            while (current != nullptr) {
                if (current->value == item) {
                    return true;
                }
                current = current->next;
            }
        return false;
    }

    int size() const {
        /**
         *@returns The size of the linked list./
         */
        return length;
    }

    void clear() {
        /**
         *@brief Clears the linked list.
         */
        while (head) {
            this->pop_front();
        }
    }

};
