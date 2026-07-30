#pragma once

using namespace std;

struct Node {
    Node* left;
    Node* right;
    int value;
    int height;

    Node(int v) : left(nullptr), right(nullptr), value(v), height(1) {}
};

// Hint: you might find it helpful to write an update_height function that takes
// a Node* and updates its height field based on the heights of its children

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

//R-R Imbalance - left rotation
//L-L Imbalance - right rotation
//R-L Imbalance - right rotation on right child, left rotation on imbalanced node
//L-R Imbalance - left rotation on left child, right rotation on imbalanced node

// bool insert(Node*& node, int value) {
//     if (node == nullptr) {
//         node = new Node(value);
//         return true;
//     }
//     if (value == node->value) {
//         return false;
//     }
//     if (value < node->value) {
//         bool return_value = insert(node->left, value);
//         if (return_value) {
//             rebalance(node);
//             update_height(node);
//         }
//         return return_value;
//     }
//     if (value > node-> value) {
//         bool return_value = insert(node->right, value);
//         if (return_value) {
//             rebalance(node);
//             update_height(node);
//         }
//         return return_value;
//     }
// }

//in remove, when something has 2 children, you need to do another recursive call to find inorder predecessor, make sure you rebalance and update height on the way up again
