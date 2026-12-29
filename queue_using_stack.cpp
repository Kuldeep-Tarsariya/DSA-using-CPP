#include<iostream>
#include<stack>
using namespace std;

class queue{
public:
    stack<int> s1;
    stack<int> s2;

    void push(int val){
        while(!s1.empty()){
            s2.push(s1.top());
            s1.pop();
        }

        s1.push(val);

        while(!s2.empty()){
            s1.push(s2.top());
            s2.pop();
        }
    }

    int pop(){
        int ans = s1.top();
        s1.pop();
        return ans;
    }

    int top(){
        return s1.top();
    }

    void print(){
        while(!s1.empty()){
            cout << s1.top() << " ";
            s1.pop();
        }
    }
};

int main(){
    queue s;
    s.push(1);
    s.push(2);
    s.push(3);

    cout << s.pop() << endl;

    s.print();

    return 0;
}
