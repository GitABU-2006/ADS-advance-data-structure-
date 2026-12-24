#include <iostream>
#include <map>
#include <queue>
#include <utility>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

void verticalOrder(Node* root) {
    if (root == nullptr) {
        return;
    }

    map<int, vector<int>> columns;
    queue<pair<Node*, int>> q; // {node, horizontal distance}
    q.push({root, 0});

    while (!q.empty()) {
        pair<Node*, int> frontItem = q.front();
        q.pop();
        Node* curr = frontItem.first;
        int hd = frontItem.second;

        columns[hd].push_back(curr->data);

        if (curr->left != nullptr) {
            q.push({curr->left, hd - 1});
        }
        if (curr->right != nullptr) {
            q.push({curr->right, hd + 1});
        }
    }

    cout << "Vertical Order Traversal:\n";
    for (map<int, vector<int>>::const_iterator it = columns.begin(); it != columns.end(); ++it) {
        cout << "HD " << it->first << ": ";
        for (int val : it->second) {
            cout << val << " ";
        }
        cout << endl;
    }
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->right->left = new Node(6);
    root->right->right = new Node(7);

    verticalOrder(root);
    return 0;
}
