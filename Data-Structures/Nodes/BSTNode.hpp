#ifndef BSTNODE_HPP
#define BSTNODE_HPP

template <typename T>
struct BSTNode {

    T data;
    BSTNode* left;
    BSTNode* right;
    int level;

    BSTNode(const T& d): data(d), left(nullptr), right(nullptr), level(0) {}

    BSTNode(const BSTNode&) = delete;

    BSTNode& operator=(const BSTNode&) = delete;

    bool operator==(const BSTNode& other) {
        return data == other.data && right == other.right && left == other.left && level == other.level; 
    }
    bool operator!=(const BSTNode& other) const {
        return data != other.data || right != other.right || left != other.left || level != other.level; 
    }
    bool operator>(const BSTNode& other) const {
        return data > other.data;
    }
    bool operator<(const BSTNode& other) const {
        return data < other.data;
    }
    bool operator>=(const BSTNode& other) const {
        return data >= other.data;
    }
    bool operator<=(const BSTNode& other) const {
        return data <= other.data;
    }


};

#endif