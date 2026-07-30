#pragma once
#include <functional>
#include <string>

using namespace std;

template<class T>
class AVL {
public:
    struct Node {
        Node* left;
        Node* right;
        T value;
        int height;

        Node(T v) : left(nullptr), right(nullptr), value(v), height(1) {}
    };

    AVL() {
        root = nullptr;
        length = 0;
    }

    ~AVL() {
        // implement the destructor here
        clear();
    }

    const Node* getRootNode() const {
        return root;
    }

    int get_height(Node* node) {
        if (node == nullptr) {
            return 0;
        }
        return node->height;
    }

    void update_height(Node* node) {
        node->height = max(get_height(node->left), get_height(node->right)) + 1;
    }

    void promote_right(Node*& node) { //rotate left
        Node* old_root = node;
        Node* new_root = node->right;

        old_root->right = new_root->left;
        new_root->left = old_root;

        node = new_root;

        update_height(old_root);
        update_height(new_root);
    }

    void promote_left(Node*& node) { //rotate right
        Node* old_root = node;
        Node* new_root = node->left;

        old_root->left = new_root->right;
        new_root->right = old_root;

        node = new_root;

        update_height(old_root);
        update_height(new_root);
    }

    string which_imbalance(Node* node, int difference) {
        if (difference > 1) { //this means right > left
            int child_dif = get_height(node->right->right) - get_height(node->right->left);
            if (child_dif >= 0) {
                return "RR";
            }
            else {
                return "RL";
            }
        }
        else {
            int child_dif = get_height(node->left->left) - get_height(node->left->right);
            if (child_dif >= 0) {
                return "LL";
            }
            else {
                return "LR";
            }
        }
    }

    void rebalance(Node*& node) {
        int difference = get_height(node->right) - get_height(node->left);
        if (abs(difference) > 1) { //know there is an imbalance now
            string imbalance = which_imbalance(node, difference);
            if (imbalance == "RR") {
                promote_right(node);
            }
            else if (imbalance == "LL") {
                promote_left(node);
            }
            else if (imbalance == "RL") {
                promote_left(node->right);
                promote_right(node);
            }
            else if (imbalance == "LR") {
                promote_right(node->left);
                promote_left(node);
            }
        }
    }

    bool insert(T item) {
         if (root == nullptr) {
             root = new Node(item);
             length++;
             return true;
         }

        else {
            return recursive_insert(root, item);
        }
    }

    bool recursive_insert(Node*& node, T item) {
        if (node == nullptr) {
            node = new Node(item);
            length++;
            return true;
        }
        if (item == node->value) {
            return false;
        }
        if (item < node->value) {
            bool return_value = recursive_insert(node->left, item);
            if (return_value) {
                rebalance(node);
                update_height(node);
            }
            return return_value;
        }
        if (item > node-> value) {
            bool return_value = recursive_insert(node->right, item);
            if (return_value) {
                rebalance(node);
                update_height(node);
            }
            return return_value;
        }
        else {
            return false;
        }
    }

    bool remove(T item) {
        if (root == nullptr) {
            return false;
        }
        else {
            return remove_recurse(root, item);
        }
    }

    bool remove_recurse(Node*& node, T item) {
        if (node == nullptr) {
            return false;
        }

        bool return_value = false;

        if (item < node->value) {
            return_value = remove_recurse(node->left, item);
        }
        else if (item > node->value) {
            return_value = remove_recurse(node->right, item);
        }
        //if it isn't greater than, less than, or null, then it means its the value
        else {

            return_value = true;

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
                return_value = remove_recurse(node->left, current->value);
            }
        }

        if (return_value && node != nullptr) {
            update_height(node);
            rebalance(node);
        }

        return return_value;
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

    void inorder_traversal(std::function<void(T)> visit) const{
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
