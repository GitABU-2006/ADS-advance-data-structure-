#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

int countOneChildNodes(Node* root) {
    if (root == nullptr) {
        return 0;
    }

    bool hasOneChild = (root->left == nullptr) != (root->right == nullptr);
    if (hasOneChild) {
        cout << root->data << " ";
    }

    return (hasOneChild ? 1 : 0) + countOneChildNodes(root->left) + countOneChildNodes(root->right);
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->right->right = new Node(5);
    root->right->right->left = new Node(6);

    cout << "Nodes with exactly one child: ";
    int count = countOneChildNodes(root);
    cout << "\nCount: " << count << endl;
    return 0;
}
