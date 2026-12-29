#include<iostream>
#include<deque>
using namespace std;

//It is the same as list But,
//Diffrenece is that , 
//(1) list is internally worked as doubly linked list , deque is internally worked as dynamic array
//(2) in list we can not access random elements , in deque we can access any random elements

int main(){
    deque<int> d;
    d.push_back(1);
    d.push_back(2);
    d.push_front(3);
    d.push_front(5);

    for(int val : d){
        cout<<val<<" ";
    }
    cout<<endl;
}