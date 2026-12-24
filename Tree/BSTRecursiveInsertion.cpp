#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

Node* insertRecursive(Node* root, int val) {
    if (root == nullptr) {
        return new Node(val);
    }
    if (val < root->data) {
        root->left = insertRecursive(root->left, val);
    } else if (val > root->data) {
        root->right = insertRecursive(root->right, val);
    } else {
        cout << "Duplicate value " << val << " ignored" << endl;
    }
    return root;
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;
    int n, val;

    cout << "Enter number of nodes to insert: ";
    cin >> n;

    cout << "Enter values: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        root = insertRecursive(root, val);
    }

    cout << "Inorder traversal (sorted): ";
    inorder(root);
    cout << endl;

    return 0;
}
