#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the decimal number : ";
    cin>>n;
    int rem;
    int power=1 , ans=0;
    while(n>0){
        rem = n % 2;
        n = n / 2;
        ans = ans + (rem*power);
        power = power * 10;
    }
    cout<<"Binary number is : "<<ans;
}