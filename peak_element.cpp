#include<iostream>
using namespace std;

int main(){
    int arr[] = {0,3,8,9,5,2};
    int n=6;
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
    int st=0 , end=n-1;
    while(st<end){
        int mid = st + (end - st)/2;
        
        if(arr[mid] < arr[mid+1]){
            st = mid + 1;
        }
        else{
            end=mid;
        }
    }
    cout<<endl<<"Peak element : "<<arr[st];
}