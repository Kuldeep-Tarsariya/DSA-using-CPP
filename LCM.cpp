#include<iostream>
using namespace std;

//Using recursion

int gcd(int a,int b){
    if(b==0)   return a;
    return gcd(b,a%b);
}

int lcm(int a,int b){
    int g = gcd(a,b);
    return (a*b)/g;
}

int main(){
    int a , b;
    cout<<"Enter two numbers : ";
    cin>>a>>b;
    cout<<lcm(a,b);
}