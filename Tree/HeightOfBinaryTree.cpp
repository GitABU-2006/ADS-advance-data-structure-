#include <algorithm>
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Returns height in terms of number of nodes (empty tree = 0).
int height(Node* root) {
    if (root == nullptr) {
        return 0;
    }
    return 1 + max(height(root->left), height(root->right));
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->left->left = new Node(6);

    int h = height(root);
    cout << "Height of Binary Tree (in nodes): " << h << endl;
    cout << "Height of Binary Tree (in edges): " << (h > 0 ? h - 1 : 0) << endl;
    return 0;
}
