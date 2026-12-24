#include <iostream>
#include <map>
#include <queue>
#include <utility>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

void topView(Node* root) {
    if (root == nullptr) {
        return;
    }

    map<int, int> firstAtHD; // horizontal distance -> first node seen in BFS
    queue<pair<Node*, int>> q;
    q.push({root, 0});

    while (!q.empty()) {
        pair<Node*, int> frontItem = q.front();
        q.pop();
        Node* curr = frontItem.first;
        int hd = frontItem.second;

        if (firstAtHD.find(hd) == firstAtHD.end()) {
            firstAtHD[hd] = curr->data;
        }

        if (curr->left != nullptr) {
            q.push({curr->left, hd - 1});
        }
        if (curr->right != nullptr) {
            q.push({curr->right, hd + 1});
        }
    }

    cout << "Top View Traversal: ";
    for (map<int, int>::const_iterator it = firstAtHD.begin(); it != firstAtHD.end(); ++it) {
        cout << it->second << " ";
    }
    cout << endl;
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    topView(root);
    return 0;
}
