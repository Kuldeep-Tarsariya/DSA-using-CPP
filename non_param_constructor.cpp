#include<iostream>
using namespace std;

class student{
public:
    //non-parameterized Constructor
    student(){
        cout << "Hi , I am a constructor !"<<endl;
    }

    string name;
};

int main(){
    student ob;   //Constructor call

    ob.name="Kuldeep" ;
    cout <<ob.name;
}