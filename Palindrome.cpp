#include<iostream>
using namespace std;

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
    if(rev == original)   cout<<"Palinrome";
    else   cout<<"Not a palindrome";
}
