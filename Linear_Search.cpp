#include<iostream>
using namespace std;

int main(){
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int key;
    cout<<"Enter the key which you required from matrix : ";
    cin>>key;
    int flag=1;
    for(int i=0 ; i<3 ; i++){
        for(int j=0 ; j<3 ; j++){
            if(arr[i][j] == key)   flag=0;
            else flag=1;
        }
    }
    if(flag==0)   cout<<"The key is exist in matrix.";
    else   cout<<"key is Not exist in matrix.";

}