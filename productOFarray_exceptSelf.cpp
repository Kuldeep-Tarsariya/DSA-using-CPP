#include<iostream>
#include<vector>
using namespace std;

//Brute Force-O(n^2)
// int main(){
//     int nums[4] = {1,2,3,4};
//     int n=4;

//     for(int i=0 ; i<n ;i++){
//         int prod=1;
//         for(int j=0 ; j<n ; j++){
//             if(i!=j){
//                 prod*=nums[j];
//             }
//         }
//         cout<<prod<<" ";
//     }
// }

//Optimize Approach-O(n)

int main(){
    int arr[4] = {1,2,3,4};
    int n=4;
    int ans[n] ;
    ans[0]=1;

    for(int i=1 ; i<n ; i++){
        ans[i] = ans[i-1] * arr[i-1];  
    }

    int suffix=1;
    for(int i=n-1 ; i>=0 ; i--){
        ans[i] = ans[i] * suffix;
        suffix = suffix * arr[i];
    }

    for(int i=0 ; i<n ; i++){
        cout<<ans[i]<<" ";
    }
}