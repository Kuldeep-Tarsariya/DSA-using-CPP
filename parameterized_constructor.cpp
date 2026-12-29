#include<iostream>
using namespace std;

class teacher{
public:
    string name ;
    string dept;

    teacher(string n , string d){
        name = n;
        dept = d;
    }

    void getinfo(){
        cout << "Name : " << name <<endl;
        cout << "Department : " << dept <<endl;
    }
};

int main(){
    teacher t1("shradha" , "computer science");

    t1.getinfo();
}
