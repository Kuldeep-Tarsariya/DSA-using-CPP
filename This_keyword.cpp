#include<iostream>
using namespace std;

class teacher{
public:
    string name ;
    string dept;

    teacher(string name , string dept){
        this->name = name;
        this->dept = dept;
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
