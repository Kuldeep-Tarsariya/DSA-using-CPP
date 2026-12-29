#include<iostream>
#include<cmath>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    int original=n;
    int s=0;
    while(n>0){
        int m=n%10;
        int l=pow(m,3);
        s = s + l;
        n = n/10;
    }
    if(s == original){
        cout<<"This is the armstrong number.";
    }
    else{
        cout<<"Not an armstrong number.";
    }
}