#ifndef DLLNODE_HPP
#define DLLNODE_HPP

template <typename T>
struct BSTNode {

    T data;
    BSTNode* previous;
    BSTNode* next;

    BSTNode(T& d): data(d), previous(nullptr), next(nullptr) {}

};

#endif