#include<iostream>
using namespace std;

int main(){
    int arr[100] , n;
    cout<<"Enter the size of your array : ";
    cin>>n;
    cout<<"Enter your array : "; 
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }
    int pivot;
    int i=n-1;
    while(i>0){
        if(arr[i] < arr[i-1]){
            i--;
        }
        else{
            swap(arr[i-1] , arr[n-1]);
            pivot = i;
            break;
        }
    } 

    int k=pivot+1;
    int j=n-1;
    while(k<=j){
        swap(arr[k] , arr[j]);
        k++;
        j--;
    }    

    cout<<"Next permutation is :";
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
}