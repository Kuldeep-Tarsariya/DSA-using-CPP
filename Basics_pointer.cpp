#include<iostream>
using namespace std;

int main(){
    int a=10;
    int* ptr = &a;
    cout<<ptr<<endl;     //address of a 
    cout<<&a<<endl;      //address of a
    cout<<&ptr<<endl;    //address of ptr
    cout<<*ptr<<endl;    // value at address 
}