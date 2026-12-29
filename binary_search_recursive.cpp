#include<iostream>
using namespace std;

int binarysearch(int arr[],int tar,int st,int end){
    if(st<=end){
        int mid=st+(end-st)/2;
        if(tar > arr[mid]){
            return binarysearch(arr,tar,mid+1,end);
        }
        else if(tar < arr[mid]){
            return binarysearch(arr,tar,st,mid-1);
        }
        else{
            return mid;
        }
    }
    return -1;
}

int main(){
    int arr[]={-1,0,3,5,9,12};
    int tar=12;
    int n=6;
    cout<<binarysearch(arr,tar,0,n-1)<<endl;
    return 0;
}

