#include<iostream>
using namespace std;

class student{
public:
    string name ;
    int roll ;

    
    void show(int x){
        cout << x << endl ;
    }

    void show(string name){
        cout << name << endl ;
    }
};

int main(){
    student s1;

    s1.show(3);
    s1.show("Kuldeep");

    return 0;
}