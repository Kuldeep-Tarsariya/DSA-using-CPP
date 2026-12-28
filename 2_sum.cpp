#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int arr[] = {5,2,11,7,15};
    int n=5;
    sort(arr , arr+n);
    int target;
    cout<<"Enter your target : ";
    cin>>target;
    cout<<"Given array : ";
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int st=0 ,end=n-1;
    while(st<=end){
        if(arr[st] +arr[end] == target){
            cout<<"Your target is sum of these pos. : "<<st<<","<<end;
            break;
        }
        else if(arr[st] + arr[end] > target){
            end--;
        }
        else if(arr[st] + arr[end] < target){
            st++;
        }
    }

}