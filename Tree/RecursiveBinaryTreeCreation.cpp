#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Enter -1 to represent a NULL child.
Node* createTree() {
    int val;
    cout << "Enter data (-1 for NULL): ";
    cin >> val;

    if (val == -1) {
        return nullptr;
    }

    Node* root = new Node(val);
    cout << "Enter left child of " << val << endl;
    root->left = createTree();

    cout << "Enter right child of " << val << endl;
    root->right = createTree();

    return root;
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(Node* root) {
    if (root == nullptr) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node* root) {
    if (root == nullptr) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    cout << "Create Binary Tree recursively:\n";
    Node* root = createTree();

    cout << "\nInorder traversal: ";
    inorder(root);
    cout << "\nPreorder traversal: ";
    preorder(root);
    cout << "\nPostorder traversal: ";
    postorder(root);
    cout << endl;

    return 0;
}
