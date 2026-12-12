#ifndef SLLNODE_HPP
#define SLLNODE_HPP

template <typename T> 
struct SLLNode {

    T data;
    SLLNode* next;

    SLLNode(T& d): data(d), next(nullptr) {}

};

#endif