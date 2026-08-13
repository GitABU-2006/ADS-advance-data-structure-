#include <bits/stdc++.h>
using namespace std;
//push , pop , peek , display 
int a = 5 ; 
int stac[5] ; 
int top = -1 ; 

void push(){
    int x ; cin>>x ; 
    if(top>=a-1){
        cout<<"Overflow"<<endl ; 
    }
    else{
        top++ ; 
        stac[top] = x ; 
    }
}

void pop (){
    if(top==-1){
        cout<<"Underflow"<<endl;
    }
    else{
        cout<<stac[top]<<" "; 
        top-- ; 
    }
}

void peek(){
    if(top==-1){
        cout<<"Stack is empty "<<endl;
    }
    else{
        cout<<stac[top] ; 
    }
}

void display(){
    if(top==-1){
        cout<<"stack is empty " ; 
    }
    for(int i = top ; i>= 0 ; i--){
        cout<<stac[i]<<" "; 
    }
    cout<<endl;
}
int main() {
	int b ; 
	
	do{ 
	
	cout<<"1) Push  2) Pop  3) Peek  4) Display  5) Exit"<<endl;
	cin>>b;
	
	if(b>5 or b<=0){
	    cout<<"Invalid input"<<endl;
	    continue ; 
	}
	
	switch(b){
	    case 1:
	    push() ; break  ; 
	    case 2:
	    pop() ; break ; 
	    case 3 :
	    peek() ; break ; 
	    case 4 :
	    display() ; break ; 
	    case 5 :
	    cout<<"Exiting " ; break ; 
	}
	}while(b!=5);

}
