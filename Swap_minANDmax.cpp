#include<iostream>
using namespace std;
#include<climits>

int main(){
    int arr[100];
    int n;
    cout<<"Enter the size of your array : ";
    cin>>n;
    cout<<"Enter your array  : ";
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }
    int mx=INT_MIN;;
    for(int i=1;i<=4;i++){
        mx = max(mx,arr[i]);
    }

    int mn=INT_MAX;;
    for(int i=1;i<=4;i++){
        mn = min(mn,arr[i]);
    }

    int temp = mx;
}








