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
    int j=n-1,i=0;
    while(i<j){
        if(arr[i]+arr[j]>target){
            j--;
        }
        else if(arr[i]+arr[j]<target){
            i++;
        }
        else{
            cout<<i<<","<<j<<endl;
            break;
        }
    }
}




