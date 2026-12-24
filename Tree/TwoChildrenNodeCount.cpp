#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

int countTwoChildrenNodes(Node* root) {
    if (root == nullptr) {
        return 0;
    }

    int isCurrent = (root->left != nullptr && root->right != nullptr) ? 1 : 0;
    if (isCurrent) {
        cout << root->data << " ";
    }

    return isCurrent + countTwoChildrenNodes(root->left) + countTwoChildrenNodes(root->right);
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->right = new Node(6);

    cout << "Nodes with exactly two children: ";
    int count = countTwoChildrenNodes(root);
    cout << "\nCount: " << count << endl;
    return 0;
}
