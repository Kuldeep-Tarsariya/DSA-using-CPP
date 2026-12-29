#include<iostream>
using namespace std;

class teacher {
private:
    double salary;

public:
    //properties / attributes
    string name;

    //method
    void changesal(double newsal){
        salary = newsal;
    }

    void setsalary(double newsal){
        salary = newsal ;
    }

    double getsalary(){
        return salary ;
    }

};

int main(){
    teacher t1;

    t1.name="Shradha";
    t1.setsalary(300000);

    cout<<t1.name<<endl;
    cout<<t1.getsalary()<<endl;
    return 0;
}