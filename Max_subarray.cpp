#include<iostream>
using namespace std;

int main(){
    int arr[100] , n;
    cout<<"Enter the number of elements : ";
    cin>>n;

    cout<<"Enter the elements : ";
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    for(int st=0 ; st<=n-1 ; st++){
        for(int end=st ; end<=n-1 ; end++){
            for(int i=st ; i<=end ; i++ ){
                cout << arr[i];
            }
            cout<<" ";
        }
        cout<<endl;
    }
}