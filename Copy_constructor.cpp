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

    //Custom copy Cunstuctor 
    teacher(teacher &orgObj){
        cout << "I am custom copy cunstuctor...\n";
        name = orgObj.name;
        dept = orgObj.dept;
    }
};

int main(){
    teacher t1("shradha" , "computer science");
    teacher t2(t1);
    t2.getinfo();
}
