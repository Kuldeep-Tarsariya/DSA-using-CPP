#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the binary number : ";
    cin>>n;

    int power=1,rem;
    int ans=0;
    while(n>0){
        rem = n % 2;
        ans = ans + (power * rem);
        n = n / 10;
        power = power * 2;
    }
    cout<<ans;
}