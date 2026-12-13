#ifndef SLLNODE_HPP
#define SLLNODE_HPP

template<typename T> 
struct SLLNode {

    T data;
    SLLNode* next;
    int idx;

    SLLNode(const T& d): data(d), next(nullptr), idx(-1) {}

    SLLNode(const SLLNode&) = delete;

    SLLNode& operator=(const SLLNode&) = delete;

    bool operator==(const SLLNode& other) const { 
        return data == other.data && next == other.next && idx == other.idx; 
    }
    bool operator!=(const SLLNode& other) const {
        return data != other.data || next != other.next || idx != other.idx; 
    }
    bool operator>(const SLLNode& other) const {
        return data > other.data;
    }
    bool operator<(const SLLNode& other) const {
        return data < other.data;
    }
    bool operator>=(const SLLNode& other) const {
        return data >= other.data;
    }
    bool operator<=(const SLLNode& other) const {
        return data <= other.data;
    }

};

#endif