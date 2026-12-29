#include<iostream>
#include<climits>
using namespace std;

int main(){
    int arr[100] , n ;
    cout<<"Enter the number of elements : ";
    cin>>n;

    cout<<"Enter the elements : ";
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }
    int sum=0 ;

    int mx=INT_MIN;
    for (int st=0 ; st<n ; st++){
        int sum=0;
        for(int end =st ; end<n ; end++){
            sum=sum+arr[end];
            mx=max(sum,mx);
        }
    }
    cout<<"Maximum subarray sum : "<<mx;
}