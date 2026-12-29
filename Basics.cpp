#include<iostream>
using namespace std;

class teacher {
public:
    //properties / attributes
    string name;
    string salary;

    //method
    void changesal(string newsal){
        salary = newsal;
    }
};

int main(){
    teacher t1;

    t1.name="Shradha";
    t1.salary="2,00,000";

    cout<<t1.name;

    return 0;
}