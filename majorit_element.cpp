#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int arr[100] , n ;
    cout<<"Enter the number of elements : ";
    cin>>n;
    cout<<"Enter the elements : ";
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    sort(arr , arr+n);
    int freq=1;
    for(int i=1 ; i<n ; i++){
        if(arr[i] == arr[i-1]){
            freq++;
        }
        else{
            int freq=1;
        }
        if(freq > n/2){
            cout<<arr[i];
            break;
        }
    }
}