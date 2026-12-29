#include<iostream>
using namespace std;

class student{
public:
    string name ;
    double *cgpaptr ;

    student(string name , double cgpa){
        this->name = name ;
        cgpaptr = new double;
        *cgpaptr = cgpa ;
    }

    //Destructor
    ~student(){
        cout << "Hi , i am destructor...!" << endl << "I delete everything ...!";
        delete cgpaptr;
    }

    void getInfo(){
        cout << "Name : " << name << endl ;
        cout << "CGPA : " << *cgpaptr << endl ;
    }
};

int main(){
    student s1("Shradha" , 9.2);

    s1.getInfo();

    return 0;
}