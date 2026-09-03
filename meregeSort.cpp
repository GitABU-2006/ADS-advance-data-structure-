#include <bits/stdc++.h>
using namespace std;

void merge(int arr[] , int left , int mid , int right){
    
    int i = left ; 
    int j = mid+1 ; 
    int k = 0 ; 
    
    int temp[100] ; 
    
    while(i<=mid and i<=right){
        if(arr[i]<=arr[j]){
            temp[k] = arr[i] ; 
            i++ ; 
        }
        else{
            temp[k] = arr[j] ; 
            j++ ; 
        }
        k++ ; 
    }
    while(i<=mid ){
        temp[k]= arr[i] ; 
        i++ ; 
        k++; 
    }
    
    while(j<=right){
        temp[k]=arr[j] ; 
        j++;
        k++;
    }
    
}

void mergeSort(int arr[] , int left , int right){
    if(left<right){
        int mid = (left+right)/2 ; 
        mergeSort(arr , left , mid) ; 
        mergeSort(arr , mid+1 , right) ; 
        
        merge(arr , left , mid , right) ; 
    }
}

int main(){
    
    int n ; int arr[100] ; 
    cout<<"enetr number of elements" ; 
    cin>>n ; 
    cout<<"enetr elements" ; 
    for(int i= 0 ; i< n ; i++){
        cin>>arr[i] ; 
    }
    mergeSort(arr , 0 , n-1) ; 
    cout<<"Sorted array: " ; 
    for(int i = 0 ; i<n ; i++){
        cout<<arr[i]<<" "; 
    }
    return 0 ; 