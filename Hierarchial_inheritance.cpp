#include<iostream>
using namespace std;

class person{
public:
    string name ;
    int age ;
};

class student : public person{
public:
    int roll ;
};

class teacher : public person{
public:
    string subject ;
};

int main(){
    teacher s1;

    s1.name = "Shradha";
    s1.subject = "C.S.";

    cout << s1.name << endl ;
    cout << s1.subject << endl ; 
    return 0;
}