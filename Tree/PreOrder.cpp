#include <iostream>
using namespace std ; 

class Node{
    public:
    int data ; 
    Node* left ; 
    Node* right ; 

    Node(int val){
        data = val ; 
        left = right = NULL ; 
    }

    void PreOrder(Node* temp ){
        if(temp!=NULL){
            cout<<temp->data<<" " ; 
            PreOrder(temp->left);
            PreOrder(temp->right);
        }
    }
};
int main(){
    Node* root = new Node(1); 
    root->left = new Node(2) ; 
    root->right = new Node(3) ; 
    root->left->left = new Node(4) ; 
    root->left->right = new Node(5) ; 
    root->PreOrder(root) ; 
}