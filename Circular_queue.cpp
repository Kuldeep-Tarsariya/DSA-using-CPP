#include<iostream>
using namespace std;

class circular_queue{
public:
    int f, r;
    int cap;
    int *arr;
    int currsize = 0;

    circular_queue(int cap){
        this->cap = cap;
        arr = new int[cap];
        f = 0;
        r = -1;
    }

    void push(int data){
        if(currsize == cap){
            cout << "CQ is full\n";
            return;
        }

        r = (r + 1) % cap;
        arr[r] = data;
        currsize++;
    }

    void pop(){
        if(currsize == 0){
            cout << "Emptyyy...!\n";
            return;
        }

        f = (f + 1) % cap;
        currsize--;
    }

    int front(){
        if(currsize == 0){
            return -1;
        }
        return arr[f];
    }

    void print(){
        for(int i = 0; i < currsize; i++){
            cout << arr[(f + i) % cap] << " ";
        }
        cout << endl;
    }
};

int main(){
    circular_queue cq(3);

    cq.push(1);
    cq.push(2);
    cq.push(3);

    cq.pop();
    cq.pop();

    cq.push(5);
    cq.push(6);

    cout << "Front is : " << cq.front() << endl;

    cq.print();

    return 0;
}