#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the n : ";
    cin>>n;
    int arr[n+1];
    for(int i=0 ; i<=n ; i++){
        arr[i] = true;
    }

    arr[0] = arr[1] = false;
    int count=0;
    for(int i=2 ; i<=n ; i++){
        if(arr[i]==true){
            count++;
            for(int j=i*2 ; j<=n ; j+=i){
                arr[j] = false;
            }
        }
    }
    cout<<count;
}   