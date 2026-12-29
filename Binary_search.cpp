#include<iostream>
using namespace std;

int main(){
    cout<<"Enter the elements : ";
    int target ,n=8;
    int arr[n];
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }
    cout<<"Enter your target : ";  
    cin>>target;


    int st=0 , end = n-1;

    while(st<=end){
        int mid = (st+end)/2;
        if(target > arr[mid]){
            st = mid+1;
        }
        else if(target < arr[mid]){
            end = mid-1;
        }
        else if(target == arr[mid]){
            cout<<"The target is found :"<<target;
            break;
        }
        else{
            cout<<"The target is not found";
        }
    }
}