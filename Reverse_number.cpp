#include<iostream>
using namespace std;

void reverse(int num){
    while(num>0){
        int rev = num % 10;
        num = num / 10;
        cout<<rev;
    }

}

int main(){
    int num;
    cout<<"Enter the nummer : ";
    cin>>num;
    reverse(num);
    return 0;
}