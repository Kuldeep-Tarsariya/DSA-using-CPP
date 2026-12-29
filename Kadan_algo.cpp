// #include<iostream>
// #include<climits>
// using namespace std;

// int main(){
//     int arr[100] , n ;
//     cout<<"Enter the number of elements : ";
//     cin>>n;

//     cout<<"Enter the elements : ";
//     for(int i=0 ; i<n ; i++){
//         cin>>arr[i];
//     }
//     int sum=0;
//     int mx=INT_MIN;
//     for(int i=0 ; i<n ; i++){
//         sum=sum+arr[i];
//         mx=max(mx,sum);
//         if(sum<0){
//             int sum=0;
//         }
//     }
//     cout<<"Maximum subarray sum : "<<mx;
// }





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

    int currsum=0;
    int mx=INT_MIN;

    for(int i=0 ; i<n ; i++){
        currsum +=arr[i];
        mx = max(mx , currsum);
        if(currsum<0){
            int currsum=0;
        }
    }
    cout<<currsum;
}


