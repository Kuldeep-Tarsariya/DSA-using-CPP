#include<iostream>
using namespace std;



class person{
public:
    string name ;
    int age ;

    // person(string name , int age){
    //     this->name = name ;
    //     this->age = age ;
    // }

    person(){
        cout << "Parent constructor...!\n";
    }

    ~person(){
        cout << "Parent distructor...!\n";
    }    
};

class student : public person{
public:
    int roll ;
     
    student(){
        cout << "Child constructor...!\n";
    }

    ~student(){
        cout << "Child distructor...!\n";
    }

    void getinfo(){
        cout << "Name : " << name << endl;
        cout << "Age : " << age << endl ;
        cout << "Roll : " << roll << endl ;
    }
};

int main(){
    student s1;
    s1.name = "Shradha";
    s1.age = 27;
    s1.roll = 135;

    s1.getinfo();

    return 0;
}