#include<iostream>
#include<stack>
#include<cmath>
#include<algorithm>
using namespace std ; 

int main(){
    string a , b ; 
    cin>>a ; 

    for(int i = 0 ; i<a.size() ; i++){
        if(a[i]=='('){
            a[i] = ')';
        }
        else if (a[i]==')'){
            a[i]='(' ; 
        }
    }
    reverse(a.begin() , a.end()) ; 

    stack<char>s ; 
    for(int i= 0 ; i<a.size() ; i++){
        char ch = a[i] ; 

        if(isalnum(ch)){
            b+=ch ; 
        }
    }
}