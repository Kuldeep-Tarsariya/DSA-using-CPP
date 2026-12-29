#include<iostream>
using namespace std;
// int main(){
//     int n;
//     cout<<"Enter the number : ";
//     cin>>n;
//     cout<<"Reverse numner is : ";
//     while(n>0){
//         int m = n % 10;
//         cout<<m;
//         n = n / 10;
//     }
// }

//2nd way

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    int original = n;
    int rev=0;
    while(rev < original){
        rev = (rev*10) + (n % 10);
        n = n / 10;
    }
    cout<<rev;

}