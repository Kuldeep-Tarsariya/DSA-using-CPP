// #include<iostream>
// #include<vector>
// using namespace std;

// int main(){
//     vector<int> nums = {1,2,2,2,3};
//     int n=nums.size();
//     for(int val : nums){
//         int freq=0;
//         for(int el : nums){
//             if(el == val){
//                 freq++;
//             }
//         }
//         if(freq > n/2){
//             cout<<val;
//         }
//     }
// }



#include<iostream>
using namespace std;

int main(){
    int arr[100] , n ;
    cout<<"Enter the number of elements : ";
    cin>>n;
    cout<<"Enter the elements : ";
    for(int i=0 ; i<n ; i++){
        cin>>arr[i];
    }

    for(int i=0 ; i<n ; i++){
        int freq=0;
        for(int j=0 ; j<n ; j++){
            if(arr[i] == arr[j]){
                freq++;
            }
        }
        if(freq > n/2){
            cout<<"Majority Element : "<<arr[i];
            break;
        }
    }
}
