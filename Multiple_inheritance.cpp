#include<iostream>
using namespace std;

class student{
public:
    string name ;
    int roll ;
};

class teacher{
public:
    int age ;
    double salary ;
};

class TA : public student , public teacher{

};

int main(){
    TA s1;

    s1.name = "Shradha";
    s1.salary = 160000;

    cout << s1.name << endl ;
    cout << s1.salary << endl ; 
    return 0;
}