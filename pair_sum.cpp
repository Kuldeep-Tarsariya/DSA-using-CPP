#include<iostream>
using namespace std;

int main(){
    int arr[100] , n , target ;
    cout<<"Enter the number of elements : ";
    cin>>n;
    cout<<"Enter the target : ";
    cin>>target;
    cout<<"Enter the elements : ";
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    for(int i=0 ; i<n ; i++){
        for(int j=i+1 ; j<n ; j++){
            int sum=0;
            sum=arr[i] + arr[j];
            if(sum==target){
                cout<<"Index :"<<i<<","<<j<<" ";
                break;
            }
        }
    }
}