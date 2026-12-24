#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

Node* insertIterative(Node* root, int val) {
    Node* newNode = new Node(val);
    if (root == nullptr) {
        return newNode;
    }

    Node* curr = root;
    Node* parent = nullptr;

    while (curr != nullptr) {
        parent = curr;
        if (val < curr->data) {
            curr = curr->left;
        } else if (val > curr->data) {
            curr = curr->right;
        } else {
            delete newNode; // Duplicate value ignored.
            cout << "Duplicate value " << val << " ignored" << endl;
            return root;
        }
    }

    if (val < parent->data) {
        parent->left = newNode;
    } else {
        parent->right = newNode;
    }

    return root;
}

bool searchIterative(Node* root, int key) {
    Node* curr = root;
    while (curr != nullptr) {
        if (key == curr->data) {
            return true;
        }
        curr = (key < curr->data) ? curr->left : curr->right;
    }
    return false;
}

void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;
    int choice, val;

    do {
        cout << "\n1) Insert (Iterative)  2) Search (Iterative)  3) Inorder Display  4) Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                root = insertIterative(root, val);
                break;
            case 2:
                cout << "Enter key to search: ";
                cin >> val;
                cout << (searchIterative(root, val) ? "Found" : "Not found") << endl;
                break;
            case 3:
                cout << "Inorder traversal: ";
                inorder(root);
                cout << endl;
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while (choice != 4);

    return 0;
}
