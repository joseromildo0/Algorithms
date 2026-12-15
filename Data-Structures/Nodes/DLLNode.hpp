#ifndef DLLNODE_HPP
#define DLLNODE_HPP

template<typename T>
struct DLLNode {

    T data;
    DLLNode* previous;
    DLLNode* next;

    DLLNode(const T& d): data(d), previous(nullptr), next(nullptr), idx(-1) {}

    DLLNode(const DLLNode&) = delete;

    DLLNode& operator=(const DLLNode&) = delete;

    bool operator==(const DLLNode& other) const { 
        return data == other.data && previous ==  other.previous && next == other.next; 
    }
    bool operator!=(const DLLNode& other) const {
        return data != other.data || previous !=  other.previous || next != other.next; 
    }
    bool operator>(const DLLNode& other) const {
        return data > other.data;
    }
    bool operator<(const DLLNode& other) const {
        return data < other.data;
    }
    bool operator>=(const DLLNode& other) const {
        return data >= other.data;
    }
    bool operator<=(const DLLNode& other) const {
        return data <= other.data;
    }
};

#endif