#include<iostream>
using namespace std;

class parent{
public:
    virtual void getInfo(){
        cout << "Parent class\n";
    }
};

class child : public parent{
public:
    void getInfo(){
        cout << "Child class\n";
    }
};

int main(){
    child c1;
    c1.getInfo();

    return 0;
}
