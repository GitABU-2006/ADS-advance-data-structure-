#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

int sumOfAllNodes(Node* root) {
    if (root == nullptr) {
        return 0;
    }
    return root->data + sumOfAllNodes(root->left) + sumOfAllNodes(root->right);
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->right = new Node(6);

    cout << "Sum of all nodes: " << sumOfAllNodes(root) << endl;
    return 0;
}
