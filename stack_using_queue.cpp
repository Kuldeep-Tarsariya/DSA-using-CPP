#include<iostream>
#include<queue>
using namespace std;

class stack{
public:
    queue<int> q1;
    queue<int> q2;

    void push(int val){
        while(!q1.empty()){
            q2.push(q1.front());
            q1.pop();
        }

        q1.push(val);

        while(!q2.empty()){
            q1.push(q2.front());
            q2.pop();
        }
    }

    int pop(){
        int ans = q1.front();
        q1.pop();
        return ans;
    }

    int top(){
        return q1.front();
    }

    void print(){
        while(!q1.empty()){
            cout << q1.front() << " ";
            q1.pop();
        }
    }
};

int main(){
    stack q;
    q.push(1);
    q.push(2);
    q.push(3);

    cout << q.pop() << endl;

    q.print();

    return 0;
}
