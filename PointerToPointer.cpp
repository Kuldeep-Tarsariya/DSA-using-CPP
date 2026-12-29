#include<iostream>
using namespace std;

int main(){
    int a=10;             // value
    int* ptr=&a;          //address of a
    int** ptr2=&ptr;      //address of ptr

    cout<<ptr<<endl;      //value of ptr = address of a
    cout<<*ptr2<<endl;    //value at address
    cout<<ptr2<<endl;     //address of ptr
    cout<<**ptr2<<endl;   //value at address of address
    cout<<*(&a)<<endl;    //value at address 
    cout<<*ptr<<endl;     //value at address 
}