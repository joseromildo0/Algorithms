#ifndef DLLNODE_HPP
#define DLLNODE_HPP

template <typename T>
struct DLLNode {

    T data;
    DLLNode* previous;
    DLLNode* next;
    int idx;

    DLLNode(const T& d): data(d), previous(nullptr), next(nullptr), idx(-1) {}

    DLLNode(const DLLNode&) = delete;

    DLLNode& operator=(const DLLNode&) = delete;

    bool operator==(const DLLNode& other) const { 
        return previous ==  other.previous && next == other.next && data == other.data && idx == other.idx; 
    }
    bool operator!=(const DLLNode& other) const {
        return previous !=  other.previous || next != other.next || data != other.data || idx != other.idx; 
    }
    bool operator>(const DLLNode& other) const {
        return idx > other.idx;
    }
    bool operator<(const DLLNode& other) const {
        return idx < other.idx;
    }
    bool operator>=(const DLLNode& other) const {
        return idx >= other.idx;
    }
    bool operator<=(const DLLNode& other) const {
        return idx <= other.idx;
    }
};

#endif