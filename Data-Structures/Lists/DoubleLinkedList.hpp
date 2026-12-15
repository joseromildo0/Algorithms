#ifndef DLLIST_HPP
#define DLLIST_HPP

#include<cassert>
#include "DLLNode.hpp"

template<typename T>
class DLList {
    private:

    DLLNode<T>* head;
    DLLNode<T>* tail;
    int size;

    public:

    // Constructors and copy block

    DLList(): head(nullptr), tail(nullptr), size(0) {}

    DLList(const DLLNode<T>* first): DLList() {
        if (first != nullptr) {
            append(first->data);
        }
    }

    DLList(const DLList&) = delete;

    DLList& operator=(const DLList&) = delete;

    // Destructor and aux function

    ~DLList() { clear(); }

    void clear() {

        while (head != nullptr) {
            deleteHead();
        }

    }

    // Getters & Setters

    int getSize() const { return size; }

    bool isEmpty() const { return size == 0; }

    // Search

    int find(const T& element) const {

        DLLNode<T>* currentNode = head;
        for (int i = 0; i < size; i++) {
            if (element == currentNode->data) {
                return i;
            }
            currentNode = currentNode->next;
        }
        return -1;

    }

    // Insertion methods

    void append(const T& val) {

        DLLNode<T>* newTail = new DLLNode<T>(val);
        if (isEmpty()) {
            head = newTail;
        } else {
            tail->next = newTail;
            newTail->previous = tail;
        }
        tail = newTail;
        size++;

    }

    void push(const T& val) {

        DLLNode<T>* newHead = new DLLNode<T>(val);
        newHead->next = head;
        if (isEmpty()) {
            tail = newHead;
        } else {
            head->previous = newHead;
        }
        head = newHead;
        size++;

    }

    void insert(const T& val, const int position) {

        assert(position >= 0 && position <= size && "index is out of list");
        if (position == 0) {
            push(val);
        } else if (position == size) {
            append(val);
        } else if (position <= size/2) {
            DLLNode<T>* previousNode = head;
            for (int i = 0; i < position - 1; i++) {
                previousNode = previousNode->next;
            }
            DLLNode<T>* newNode = new DLLNode<T>(val);
            newNode->next = previousNode->next;
            newNode->previous = previousNode;
            previousNode->next->previous = newNode;
            previousNode->next = newNode;
            size++;
        } else {
            DLLNode<T>* nextNode = tail;
            for (int i = size - 1; i > position; i--) {
                nextNode = nextNode->previous;
            }
            DLLNode<T>* newNode = new DLLNode<T>(val);
            newNode->next = nextNode;
            newNode->previous = nextNode->previous;
            nextNode->previous->next = newNode;
            nextNode->previous = newNode;
            size++;
        }

    }

    // Remotion methods

    void deleteHead() {

        assert(size > 0 && "List is empty");
        DLLNode<T>* nodeToDelete = head;
        head = head->next;
        delete nodeToDelete;
        size--;
        if (isEmpty()) {
            tail = nullptr;
        } else {
            head->previous = nullptr;
        }

    }

    void pop() {

        assert(size > 0 && "List is empty");
        if (size == 1) {
            deleteHead();
        } else {
            DLLNode<T>* newTail = tail->previous;
            newTail->next = nullptr;
            delete tail;
            tail = newTail;
            size--;
        }

    }

    void remove(const int position) {

        assert(position >= 0 && position < size && "Index out of list");
        if (position == 0) {
            deleteHead();
        } else if (position == size - 1) {
            pop();
        } else {
            DLLNode<T>* nodeToDelete;
            if (position <= size/2) {
                nodeToDelete = head;
                for (int i = 0; i < position; i++) {
                    nodeToDelete = nodeToDelete->next;
                }
            } else {
                nodeToDelete = tail;
                for (int i = size - 1; i > position; i--) {
                    nodeToDelete = nodeToDelete->previous;
                }
            }
            nodeToDelete->previous->next = nodeToDelete->next;
            nodeToDelete->next->previous = nodeToDelete->previous;
            delete nodeToDelete;
            size--;
        }

    }

    void retire(const T& element) {

        int idx = find(element);
        if (idx != -1) {
            remove(idx);
        }

    }

};
#endif