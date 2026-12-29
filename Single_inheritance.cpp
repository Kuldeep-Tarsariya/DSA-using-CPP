#include<iostream>
using namespace std;

class person{
public:
    string name ;
    int age ;

    person(string name , int age){
        this->name = name ;
        this->age = age ;
    }
};

class student : public person{
public:
    int roll ;
     
    student(string name , int age , int roll) : person(name , age){
        this->roll = roll;
    }

    void getinfo(){
        cout << "Name : " << name << endl;
        cout << "Age : " << age << endl ;
        cout << "Roll : " << roll << endl ;
    }
};

int main(){
    student s1("Shradha" , 27 , 135);
    s1.getinfo();

    return 0;
}
