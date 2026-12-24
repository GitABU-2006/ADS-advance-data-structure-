#include <iostream>
#include <queue>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

bool isCompleteTree(Node* root) {
    if (root == nullptr) {
        return true;
    }

    queue<Node*> q;
    q.push(root);
    bool seenNull = false;

    while (!q.empty()) {
        Node* curr = q.front();
        q.pop();

        if (curr == nullptr) {
            seenNull = true;
        } else {
            if (seenNull) {
                return false;
            }
            q.push(curr->left);
            q.push(curr->right);
        }
    }

    return true;
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);

    cout << (isCompleteTree(root) ? "Complete Binary Tree" : "Not a Complete Binary Tree") << endl;
    return 0;
}
