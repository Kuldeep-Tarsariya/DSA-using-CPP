 #include<iostream>
#include<climits>
using namespace std;

//NOT VALID...! 
//bcoz it's time complexity = O(n^2) 

// int main(){
//     int arr[100] , n;
//     cout<<"Enter the size : ";
//     cin>>n;
//     cout<<"Enter the array : ";
//     for(int i=0 ; i<n ; i++){
//         cin>>arr[i];
//     }
//     int mx=INT_MIN;
//     for(int i=0 ; i<n ; i++){
//         for(int j=i+1 ; j<n ; j++){
//             int profit=0;
//             profit=profit+arr[j]-arr[i];
//             mx=max(profit,mx);
//         }
//     }
//     if(mx<0)   cout<<"Loss";
//     cout<<"Profit : "<<mx;
// }

//Time complexity = O(n)
int main(){
    int arr[6] = {7,1,5,3,6,4};
    int n=6;
    int profit=INT_MIN;
    int best_buy=arr[0];;

    for(int i=0 ; i<n ; i++){
        if(best_buy < arr[i]){
            profit=max(profit,arr[i]-best_buy);
        }
        best_buy=min(best_buy,arr[i]);
    }
    cout<<"Max profit : "<<profit;
}