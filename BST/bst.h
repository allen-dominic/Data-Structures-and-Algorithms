#ifndef BST_H
#define BST_H

#include <iostream>
using namespace std;

template <typename T>
struct Node {
    T val;
    Node<T>* left;
    Node<T>* right;
    Node(T nVal) {
        this->val = nVal;
        this->left = this->right = nullptr;
    }
};

template <typename T>
class BST {
    private:
        Node<T>* root;
    public:
    BST(): root(nullptr) {}
    ~BST() {} //come back to this

    //helper function for insertion
    Node<T>* insert(Node<T>* curr, T val) {
        if (curr == nullptr) {
           return new Node<T>(val);
        }
        if (val < curr->val) { //take left path if value less than current node
            curr->left = insert(curr->left, val);
        } else {
            curr->right = insert(curr->right, val); //take right path if value less than current node
        }
        return curr;
    }
    //insert function O(log(n))
    void insert(T val) {
        this->root = insert(this->root, val);
    }

    // O(log(n)
    Node<T>* find(Node<T>* rt, T key) {
        if (rt == nullptr || rt->val == key) {
            return rt;
        }
        if (key < rt->val) {
            return find(rt->left, key);
        } else {
            return find(rt->right, key);
        }
    }
    Node<T>* find(T key) {
        return find(this->root, key);
    }

    Node<T>* remove(Node<T>* curr, T key) {
        if (curr == nullptr) {
            return nullptr; // key not found, nothing to do
        }
        if (key < curr->val) {
            curr->left = remove(curr->left, key);
        } else if (key > curr->val) {
            curr->right = remove(curr->right, key);
        } else {
            // found the node to delete

            //no left child
            if (curr->left == nullptr) {
                Node<T>* temp = curr->right;
                delete curr;
                return temp;
            }
            //no right child
            if (curr->right == nullptr) {
                Node<T>* temp = curr->left;
                delete curr;
                return temp;
            }
            
            // find in-order successor (smallest value in right subtree)
            Node<T>* succ = curr->right;
            while (succ->left != nullptr) {
                succ = succ->left;
            }
            curr->val = succ->val;
            curr->right = remove(curr->right, succ->val);
        }
        return curr;
    }
    // O(log(n)) average, O(n) worst case
    void remove(T key) {
        this->root = remove(this->root, key);
    }


    // O(n)
    void inOrderTraversal(Node<T>* point) {
        if (point != nullptr) {
            inOrderTraversal(point->left);
            cout << point->val << " ";
            inOrderTraversal(point->right);
        }
    }
    void inOrderTraversal() {
        inOrderTraversal(root);
    }
    void preOrder(Node<T>* point) {
        if (point != nullptr) {
            cout << point->val << " ";
            preOrder(point->left);
            preOrder(point->right);
        }
    }
    void preOrderTraversal() {
        preOrder(root);
    }

    // left, right, node  O(n)
    void postOrder(Node<T>* point) {
        if (point != nullptr) {
            postOrder(point->left);
            postOrder(point->right);
            cout << point->val << " ";
        }
    }
    void postOrderTraversal() {
        postOrder(root);
    }

};

#endif