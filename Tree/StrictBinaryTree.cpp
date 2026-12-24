#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// A binary tree is strict (full/proper) if every node has 0 or 2 children.
bool isStrictBinaryTree(Node* root) {
    if (root == nullptr) {
        return true;
    }
    if (root->left == nullptr && root->right == nullptr) {
        return true;
    }
    if (root->left != nullptr && root->right != nullptr) {
        return isStrictBinaryTree(root->left) && isStrictBinaryTree(root->right);
    }
    return false;
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << (isStrictBinaryTree(root) ? "Strict Binary Tree" : "Not a Strict Binary Tree") << endl;
    return 0;
}
