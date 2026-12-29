#include<iostream>
using namespace std;

int main(){
    int arr[] = {6 , 3 , 5 , 2 , 7};
    int n = 5;
    int count=0;
    for(int i=0 ; i<n ; i++){
        for(int j=i+1 ; j<n ; j++){
            if(arr[i] > arr[j] && i < j){
                count++;
            }
        }
    } 
    cout << count;
}