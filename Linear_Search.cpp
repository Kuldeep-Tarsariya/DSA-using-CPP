#include<iostream>
using namespace std;

int main(){
    int arr[5]={1,2,3,4,5};
    int size = sizeof(arr)/4;
    int target;
    cout<<"Enter your target to search : ";
    cin>>target;

    for(int i=0 ; i<size ; i++){
        if(arr[i] == target){
                cout<<"Your targeted element is in the array.";
                return 0;
        }
    }
    cout<<"Your targeted element is not in the array.";
}