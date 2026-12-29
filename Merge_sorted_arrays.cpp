#include<iostream>
using namespace std;

int main(){
    int n=4 , m=3;
    int A[n+m] = {1,2,3} , B[n] = {2,3,4,5};
    
    int index=m+n-1 , i=m-1 , j=n-1;
    while(i>=0 && j>=0){
        if(A[i] >= B[j]){
            A[index] = A[i];
            index--;
            i--;
        }
        else{
            A[index] = B[j];
            index--;
            j--;
        }
    }

    while(j>=0){
        A[index] = B[j];
        index--;
        j--;
    }

    cout<<"Merge of sorted arrays : ";
    for(int i=0 ; i<m+n ; i++){
        cout<<A[i]<<" ";
    }
}