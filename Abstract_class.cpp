#include<iostream>
using namespace std;

class shape{   //Abstarct Class 
public:
    virtual void draw() = 0;   // Pure Virtual Function   
};

class circle : public shape{
public:
    void draw(){
        cout << "Circle class";
    }
};

int main(){
    circle c1;
    c1.draw();
    return 0;
}
