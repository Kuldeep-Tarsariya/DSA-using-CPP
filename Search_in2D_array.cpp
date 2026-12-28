#include<iostream>
using namespace std;

int main(){
    int arr[3][4] = {{1,3,5,7} , {10,11,16,20} , {23,30,34,60}};
    int m=3 , n=4;
    int str=0 , endr=m-1;
    int target;
    cout<<"Enter the target : ";
    cin>>target;
    
    while(str <= endr){
        int midr = str + (endr - str) / 2;
        if(target >= arr[midr][0] && target <= arr[midr][n-1]){
            int st=0 , end=n-1;
            while(st <= end){
                int mid = st + (end - st) / 2;
                if(target == arr[midr][mid]){
                    cout<<"Your target is exist in this 2d array.";
                    return 0;
                }
                else if(target > arr[midr][mid]){
                    st = mid + 1;
                }
                else if(target < arr[midr][mid]){
                    end = mid - 1;
                }
            }
            cout<<"Target does not exist in 2d array.";
            return 0;
        }
        else if(target > arr[midr][n-1]){
            str = midr + 1;
        }
        else if(target < arr[midr][0]){
            endr = midr - 1;
        }
    }
    cout<<"The target is not exist in 2d array.";
    return 0;
}