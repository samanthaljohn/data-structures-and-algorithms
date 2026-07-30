#pragma once
#include <functional>

using namespace std;

template<class T>
class BST {
public:
    struct Node {
        Node* left;
        Node* right;
        T value;

        Node(T v) : left(nullptr), right(nullptr), value(v) {}
    };

    BST() {
        root = nullptr;
        length = 0;
    }

    ~BST() {
        // implement the destructor here
        clear();
    }

    const Node* getRootNode() const {
        return root;
    }

    bool insert(T item) {
        // implement insert here
        // return true if item was inserted, false if item was already in the tree
        if (root == nullptr) {
            Node* new_node = new Node(item);
            root = new_node;
            length++;
            return true;
        }
        else {
            return insert_recurse(root, item);
        }
    }

    bool insert_recurse(Node* node, T item) {
        if (item < node->value) {
            if (node->left == nullptr) {
                Node* new_node = new Node(item);
                node->left = new_node;
                length++;
                return true;
            }
            else {
                return insert_recurse(node->left, item);
            }
        }
        else if (item > node->value) {
            if (node->right == nullptr) {
                Node* new_node = new Node(item);
                node->right = new_node;
                length++;
                return true;
            }
            else {
                return insert_recurse(node->right, item);
            }
        }

        return false;
    }

    bool remove(T item) {
        if (root == nullptr) {
            return false;
        }

        return remove_recurse(root, item);
    }

    bool remove_recurse(Node*& node, T item) {
        if (node == nullptr) {
            return false;
        }
        if (item < node->value) {
            return remove_recurse(node->left, item);
        }
        else if (item > node->value) {
            return remove_recurse(node->right, item);
        }
        //if it isn't greater than, less than, or null, then it means its the value
        else {
            if (node->left == nullptr && node->right == nullptr) { //no children
                delete node;
                node = nullptr;
                length--;
                return true;
            }
            if (node->left == nullptr) { //only a right child
                Node* temp = node;
                node = node->right;
                delete temp;
                length--;
                return true;
            }
            else if (node->right == nullptr) { //only a left child
                Node* temp = node;
                node = node->left;
                delete temp;
                length--;
                return true;
            }
            else {
                Node* current = node->left;
                while (current->right != nullptr){
                    current = current->right;
                }
                node->value = current->value;
                return remove_recurse(node->left, current->value);
            }
        }
    }

    bool contains(T item) const {
        // implement contains here
        // return true if item is in the tree, false otherwise
        if (root == nullptr) {
            return false;
        }
        return contains_recurse(root, item);
    }

    bool contains_recurse(Node* node, T item) const{
        if (node == nullptr) {
            return false;
        }
        if (item == node->value) {
            return true;
        }
        else if (item < node->value) {
            return contains_recurse(node->left, item);
        }
        else if (item > node->value) {
            return contains_recurse(node->right, item);
        }
        return false;
    }

    void clear_recurse(Node* node) {
        if (node == nullptr) {
            return;
        }

        clear_recurse(node->left);
        clear_recurse(node->right);

        delete node;
    }

    void clear() {
        clear_recurse(root);
        root = nullptr;
        length = 0;
    }

    int size() const {
        return length;
    }

    void inorder_traversal(function<void(T)> visit) const {
        function<void(Node*)> traverse = [&](Node* node) {
            if (node == nullptr) {
                return;
            }
            //just moving the node to left and right as we go
            traverse(node->left);
            visit(node->value);
            traverse(node->right);
        };

        traverse(root);
    }

    void preorder_traversal(std::function<void(T)> visit) const{
        function<void(Node*)> traverse = [&](Node* node) {
            if (node == nullptr) {
                return;
            }
            //just moving the node to left and right as we go
            visit(node->value);
            traverse(node->left);
            traverse(node->right);
        };

        traverse(root);
    }

    void postorder_traversal(std::function<void(T)> visit) const{
        function<void(Node*)> traverse = [&](Node* node) {
            if (node == nullptr) {
                return;
            }
            //just moving the node to left and right as we go
            traverse(node->left);
            traverse(node->right);
            visit(node->value);
        };

        traverse(root);
    }

private:
    Node* root;
    int length;
};
