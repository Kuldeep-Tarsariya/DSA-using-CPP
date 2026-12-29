#include<iostream>
using namespace std;

int main(){
    int arr[100] , size ;
    cout<<"Enter the size of an array : ";
    cin>>size;
    cout<<"Enter the elements : ";
    for(int i=0 ; i<size ; i++){
        cin>>arr[i];
    }
 
    int j=size-1;

    for(int i=0 ; i<size/2 ; i++){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        j--;
    }
    
    for(int i=0 ; i<size ; i++){
        cout<<arr[i]<<" ";
    }
}