#include<iostream>
using namespace std ;

class Node{
    public:
    int data ; 
    Node* next ; 

    Node(int value){
        data = value ; 
        next = NULL ; 
    }
};

class stack{
    Node* top ;
    public :
    stack(){
        top = NULL ; 
    }

void push(){
    int x ; cin>>x ; 
    Node* newnode = new Node(x);
    newnode->next = top ; 
    top = newnode ;     
}

void pop(){
    if(top==NULL){
        cout<<"stack is empty";
    }
    else{
        Node* temp = top ; 
        cout<<"pop element:- "<<top->data ; 
        top = top->next ; 
        delete temp ; 
    }
}
void peek(){
    if(top==NULL){
        cout<<"stack is empty";
    }
    else{
        cout<<"Peek:- "<<top->data;
    }
}
void display(){
    if(top==NULL){
        cout<<"stack is empty";
    }
    while(top!=NULL){
        cout<<"display:- "<<top->data ; 
        top = top->next ; 
    }
    cout<<endl;
}
};

int main() {
    stack s;
    int op;

    do {
        cout << "1) Push  2) Pop  3) Peek  4) Display  5) Exit" << endl;
        cin >>op;

        switch(op){
            case 1: s.push(); break;
            case 2: s.pop(); break;
            case 3: s.peek(); break;
            case 4: s.display(); break;
            case 5: cout << "Exiting" << endl; break;
            default: cout << "Invalid choice" << endl;
        }
    } while(op != 5);
}