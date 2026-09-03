// program to check whether the given number is palindrome using stack 
#include <iostream>
#include <stack>
using namespace std;

int main(){
    stack<int> s;
    int n ; cin>>n ; 
    int x = n ; 

    while(x!=0){
        int digi = x%10 ; 
        s.push(digi) ; 
        x /=10 ;
    }
    int temp = n ; 
    bool flag = true ; 

    while(temp!=0){
        int digi = temp%10; 
        if(digi !=s.top()){
            flag = false ; 
            break ; 
        }
        else{
            s.pop();
            temp/=10;
        }
    }
    if(flag){
        cout<<"Palindrome number" ; 
    }
    else{
        cout<<"Not a palindrome number" ; 
    }
}

