#ifndef SLLIST_HPP
#define SLLIST_HPP

#include<cassert>
#include "SLLNode.hpp"

template<typename T>
class SLList {
    private:

    SLLNode<T>* head;
    SLLNode<T>* tail;
    int size;

    public:

    // Constructors and copy block

    SLList(): head(nullptr), tail(nullptr), size(0) {}

    SLList(const SLLNode<T>* first): SLList() {
        if (first != nullptr) {
            append(first->data);
        }
    }

    SLList(const SLList&) = delete;

    SLList& operator=(const SLList&) = delete;

    // Destructor and aux funcition

    ~SLList() { clear(); }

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

        SLLNode<T>* currentNode = head;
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

        SLLNode<T>* newTail = new SLLNode<T>(val);
        if (isEmpty()) {
            head = newTail;
        } else {
            tail->next = newTail;
        }
        tail = newTail;
        size++;

    }

    void push(const T& val) {

        SLLNode<T>* newHead = new SLLNode<T>(val);
        newHead->next = head;
        head = newHead;
        if (isEmpty()) {
            tail = newHead;
        }
        size++;

    }

    void insert(const T& val, const int position) {

        assert(position >= 0 && position <= size && "index is out of list");
        if (position == 0) {
            push(val);
        } else if (position == size) {
            append(val);
        } else {
            SLLNode<T>* previousNode = head;
            for (int i = 0; i < position - 1; i++) {
                previousNode = previousNode->next;
            }
            SLLNode<T>* newNode = new SLLNode<T>(val);
            newNode->next = previousNode->next;
            previousNode->next = newNode;
            size++;
        }

    }

    // Remotion methods

    void deleteHead() {

        assert(size > 0 && "List is empty");
        SLLNode<T>* nodeToDelete = head;
        head = head->next;
        delete nodeToDelete;
        size--;
        if (isEmpty()) {
            tail = nullptr;
        }

    }

    void pop() {

        assert(size > 0 && "List is empty");
        if (size == 1) {
            deleteHead();
        } else {
            SLLNode<T>* newTail = head;
            for (int i = 0; i < size - 2; i++) {
                newTail = newTail->next;
            }
            delete tail;
            tail = newTail;
            tail->next = nullptr;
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
            SLLNode<T>* previousNode = head;
            for (int i = 0; i < position - 1; i++) {
                previousNode = previousNode->next;
            }
            SLLNode<T>* nodeToDelete = previousNode->next;
            previousNode->next = nodeToDelete->next;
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