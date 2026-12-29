#include<iostream>
using namespace std;

class student{
public:
    string name;
    float *cgpaptr;

    student(string name , float cgpa){
        this->name = name;
        cgpaptr = new float;
        *cgpaptr = cgpa;
    }

    student(student &obj){
        this->name = name;
        cgpaptr = new float;
        *cgpaptr = *obj.cgpaptr;
    }

    void getinfo(){
        cout << "Name : " << name << endl;
        cout << "CGPA : " << *cgpaptr <<endl;
    }
};

int main(){
    student s1("Shradha" , 9.18);
    student s2(s1);

    s1.getinfo();
    *(s2.cgpaptr) = 9.2;
    s2.name = "Kuldeep";
    s2.getinfo();
    
    return 0;
}