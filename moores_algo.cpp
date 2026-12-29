#include<iostream>
using namespace std;

int main(){
    int arr[100] , n ;
    cout<<"Enter the number of elements : ";
    cin>>n;
    cout<<"Enter the elements : ";
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    int ans=0;
    int freq=0;
    for(int i=0 ; i<n ; i++){
        if(freq==0){
            ans=arr[i];
        }
       if(ans==arr[i])  freq++;
       else  freq--;
    }

    if(freq>n/2){
        cout<<ans;
    }
    else{
        cout<<"No majority element";
    }
    

}