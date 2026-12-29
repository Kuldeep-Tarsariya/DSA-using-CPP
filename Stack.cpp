#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);

    cout<<"Top :"<<s.top()<<endl;

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    cout<<endl;

    s.push(1);s.push(2);s.push(3);
   
    stack<int> s2;
    s2.swap(s);

    cout<<"S size : "<<s.size()<<endl;
    cout<<"S2 size : "<<s2.size()<<endl;
}