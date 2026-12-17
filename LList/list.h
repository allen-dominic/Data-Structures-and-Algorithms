#ifndef HEADER_FILE_H
#define HEADER_FILE_H
#include <iostream>
using namespace std;

template <typename T>
class Node {
    public:
        T data;
        Node<T>* next;
        Node<T>(): next(nullptr){};
};

template <typename T>
class LinkedList {
    private:
        Node<T>* head;
        unsigned size;
    public:
        LinkedList<T>(): head(nullptr), size(0){}
        ~LinkedList();
        void insert_front(T new_data);
        void insert_end(T new_data);
        void insert_at(unsigned idx, T new_data);
        void remove_data(T ex_data);
        void remove_front();
        void remove_end();
        void display();
        unsigned get_size();
        T find(T key);
    
};

    template<typename T>
    T LinkedList<T>::find(T key) {
        Node<T>* ptr = this->head;
        while (ptr->next != nullptr) {
            if (ptr->data == key) {
                return ptr->data;
            }
            ptr = ptr->next;
        }
        cout << "Could not find value" << endl;
        return -1;
    }
    template <typename T>
    LinkedList<T>::~LinkedList() {
        Node<T>* tmp;
        while (this->head) {
        tmp = this->head->next;
        delete this->head;
        this->head = tmp;
        }
    }
    template <typename T>
    void LinkedList<T>::insert_front(T new_data) {
        Node<T>* ptr = new Node<T>;
        ptr->data = new_data;
        ptr->next = this->head;
        this->head = ptr;
        this->size++;
    }

    template <typename T>
    void LinkedList<T>::insert_end(T new_data) {
        Node<T>* ptr = new Node<T>;
        ptr->data = new_data;

        if (!this->head) {
        this->head = ptr;
        } else {
        Node<T>* tmp = this->head;
        while (tmp->next) {
            tmp = tmp->next;
        }
        tmp->next = ptr;
        }
        this->size++;
    }

    template <typename T>
    void LinkedList<T>::display() {
        Node<T>* tmp = this->head;
        while (tmp) {
        cout << tmp->data << " ";
        tmp = tmp->next;
        }
        cout << "\n--end of list--" << endl;
    }

    template <typename T> // O(n)
    void LinkedList<T>::insert_at(unsigned idx, T new_data) {
        if (idx < 0 || idx > this->size) {
        cout << "Index is out of range." << endl;
        return;
        }
        Node<T>* newNode = new Node<T>;
        newNode->data = new_data;
        newNode->next = nullptr;
        //insert at head
        if (idx == 0) {
        this->head = newNode;
        }
        //traverse index
        Node<T>* tmp = this->head;
        for(unsigned counter = 0; counter < idx - 1; counter++) {
        //increment and push pointer
        tmp = tmp->next;
        }
        newNode->next = tmp->next;
        tmp->next = newNode;
        size++;
    }
    template <typename T>
    void LinkedList<T>::remove_data(T val) { //O(n)
        if (this->head == nullptr) {
            cout << "List is empty." << endl;
        }
        if (this->head->data == val) { //head node holds value
            Node<T>* temp = this->head;
            this->head = this->head->next;
            delete temp;
            this->size--;
            return;
        }

        Node<T>* ptr = this->head;
        while (ptr->next) {
            if (ptr->next->data == val) { //value found
                Node<T>* temp = ptr->next;
                ptr->next = temp->next;
                delete temp;
                this->size--;
                return;
            }
            ptr = ptr->next; //go to next pointer
        }
        cout << "Could not find value" << endl;
    }
#endif
