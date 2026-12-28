#include<iostream>
using namespace std;

int main(){
    int arr[5][5] = {{1,4,7,11,15} , {2,5,8,12,19} , {3,6,9,16,22} , {10,13,14,17,24} , {18,21,23,26,30}};
    int n=5 , m=5;
    int target;
    cout<<"Enter your target : ";
    cin>>target;
    int r=0 , c=n-1;
    while(c>=0 && r<m){
        if(arr[r][c] == target){
            cout<<"Target found...!";
            return 0;
        }
        else if(target > arr[r][c]){
            r++;
        }
        else if(target < arr[r][c]){
            c--;
        }
    }
    cout<<"Target is not exist...!";
    return 0;
}