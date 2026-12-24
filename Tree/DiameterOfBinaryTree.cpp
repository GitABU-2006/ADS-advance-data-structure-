#include <algorithm>
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

// Returns height in nodes and updates maxEdges with longest path in edges.
int heightAndDiameter(Node* root, int& maxEdges) {
    if (root == nullptr) {
        return 0;
    }

    int leftHeight = heightAndDiameter(root->left, maxEdges);
    int rightHeight = heightAndDiameter(root->right, maxEdges);

    maxEdges = max(maxEdges, leftHeight + rightHeight);
    return 1 + max(leftHeight, rightHeight);
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);
    root->left->left->left = new Node(6);
    root->left->right->right = new Node(7);

    int diameterEdges = 0;
    heightAndDiameter(root, diameterEdges);

    cout << "Diameter (in edges): " << diameterEdges << endl;
    cout << "Diameter (in nodes): " << (root ? diameterEdges + 1 : 0) << endl;
    return 0;
}
