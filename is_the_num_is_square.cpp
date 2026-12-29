#include<iostream>
using namespace std;

//Without using loop

// int square(int n , int i){
//     if(i*i == n){
//         return 1;
//     }
//     if(i*i > n){
//         return 0;
//     }
//     return square(n,i+1);
// }

// int main(){
//     int n;
//     cout<<"Enter the number : ";
//     cin>>n;
//     if(square(n,1)){
//         cout<<"The number is perfect square.";
//     }    
//     else{
//         cout<<"The number is not a perfect square of any number.";
//     }
// }



//using loop

// int main(){
//     int n , flag = 0;
//     cout<<"Enter the number : ";
//     cin>>n;
//     for(int i = 1 ; i <= n ; i++){
//         if (i * i == n){
//             flag = 1;
//             break;
//         }
//         else{
//             flag = 0;
//         }
//     }
//     if(flag == 1)  cout<<"Yes";
//     else  cout<<"No";
// }