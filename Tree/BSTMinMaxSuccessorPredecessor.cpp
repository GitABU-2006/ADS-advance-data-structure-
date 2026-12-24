#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

Node* insert(Node* root, int val) {
    if (root == nullptr) {
        return new Node(val);
    }
    if (val < root->data) {
        root->left = insert(root->left, val);
    } else if (val > root->data) {
        root->right = insert(root->right, val);
    }
    return root;
}

Node* search(Node* root, int key) {
    while (root != nullptr) {
        if (key == root->data) {
            return root;
        }
        root = (key < root->data) ? root->left : root->right;
    }
    return nullptr;
}

Node* findMin(Node* root) {
    if (root == nullptr) {
        return nullptr;
    }
    while (root->left != nullptr) {
        root = root->left;
    }
    return root;
}

Node* findMax(Node* root) {
    if (root == nullptr) {
        return nullptr;
    }
    while (root->right != nullptr) {
        root = root->right;
    }
    return root;
}

Node* inorderSuccessor(Node* root, int key) {
    Node* target = search(root, key);
    if (target == nullptr) {
        return nullptr;
    }
    if (target->right != nullptr) {
        return findMin(target->right);
    }

    Node* successor = nullptr;
    Node* curr = root;
    while (curr != nullptr) {
        if (key < curr->data) {
            successor = curr;
            curr = curr->left;
        } else if (key > curr->data) {
            curr = curr->right;
        } else {
            break;
        }
    }
    return successor;
}

Node* inorderPredecessor(Node* root, int key) {
    Node* target = search(root, key);
    if (target == nullptr) {
        return nullptr;
    }
    if (target->left != nullptr) {
        return findMax(target->left);
    }

    Node* predecessor = nullptr;
    Node* curr = root;
    while (curr != nullptr) {
        if (key > curr->data) {
            predecessor = curr;
            curr = curr->right;
        } else if (key < curr->data) {
            curr = curr->left;
        } else {
            break;
        }
    }
    return predecessor;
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
        cout << "\n1) Insert  2) Min  3) Max  4) Successor  5) Predecessor  6) Inorder Display  7) Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                root = insert(root, val);
                break;
            case 2: {
                Node* minNode = findMin(root);
                if (minNode) {
                    cout << "Minimum value: " << minNode->data << endl;
                } else {
                    cout << "BST is empty" << endl;
                }
                break;
            }
            case 3: {
                Node* maxNode = findMax(root);
                if (maxNode) {
                    cout << "Maximum value: " << maxNode->data << endl;
                } else {
                    cout << "BST is empty" << endl;
                }
                break;
            }
            case 4:
                cout << "Enter key: ";
                cin >> val;
                if (!search(root, val)) {
                    cout << "Key not found in BST" << endl;
                } else {
                    Node* succ = inorderSuccessor(root, val);
                    if (succ) {
                        cout << "Inorder successor of " << val << " is " << succ->data << endl;
                    } else {
                        cout << "No inorder successor exists" << endl;
                    }
                }
                break;
            case 5:
                cout << "Enter key: ";
                cin >> val;
                if (!search(root, val)) {
                    cout << "Key not found in BST" << endl;
                } else {
                    Node* pred = inorderPredecessor(root, val);
                    if (pred) {
                        cout << "Inorder predecessor of " << val << " is " << pred->data << endl;
                    } else {
                        cout << "No inorder predecessor exists" << endl;
                    }
                }
                break;
            case 6:
                cout << "Inorder traversal: ";
                inorder(root);
                cout << endl;
                break;
            case 7:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while (choice != 7);

    return 0;
}
