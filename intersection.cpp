#include<iostream>
using namespace std;

int main(){
    int arr1[100] , arr2[100] , n1 , n2 , count ;
    cout<<"Enter the size both arrays : ";
    cin>>n1>>n2;
    int arr3[100];

    cout<<"Enter elements of an array 1 : ";
    for(int i=0 ; i<n1 ; i++){
        cin>>arr1[i];
    }

    cout<<"Enter elements of an array 2 : ";
    for(int j=0 ; j<n2 ; j++){
        cin>>arr2[j];
    }

    for(int i=0 ; i<n1 ; i++){
        for(int j=0 ; j<n2 ; j++){
            if(arr1[i] == arr2[j]){
                arr3[count] = arr1[i];
                count++;
            }
        }
    }

    cout<<"Common elements : ";
    for(int k=0 ; k<count ; k++){
        cout<<arr3[k]<<" ";
    }
}