#include<iostream>
using namespace std;

// int main(){
//     int a , b;
//     cout<<"Enter two numners : ";
//     cin>>a>>b;

//     while(a>0 && b>0){
//         if(a>b){
//             a = a % b;
//         }
//         else{
//             b = b % a;
//         }
//     }
//     cout<<"GCD of two numbers : "<<max(a,b);
// }

//Using recursion

int gcd(int a,int b){
    if(b==0)   return a;
    return gcd(b,a%b);
}

int main(){
    int a , b;
    cout<<"Enter two numbers : ";
    cin>>a>>b;
    cout<<gcd(20,24);
}