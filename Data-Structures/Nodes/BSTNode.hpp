#ifndef BSTNODE_HPP
#define BSTNODE_HPP

template <typename T>
struct BSTNode {

    T data;
    BSTNode* left;
    BSTNode* right;
    int level;

    BSTNode(T& d): data(d), left(nullptr), right(nullptr), level(0) {}

};

#endif