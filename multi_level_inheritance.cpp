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

class gradestudent : public student{
public:
    string researcharea;
};

int main(){
    gradestudent s1;

    s1.name = "Shradha";
    s1.researcharea = "Quantum Physics";

    cout << s1.name << endl ;
    cout << s1.researcharea << endl ; 
    return 0;
}

