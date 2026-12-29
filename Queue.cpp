#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node *next;

    Node(int val){
        data = val;;
        next = NULL;
    }
};

class queue{
public:
    Node *head;
    Node *tail;

    queue(){
        head = tail = NULL;
    }

    void push(int val){
        Node *newNode = new Node(val);

        if(head == NULL){
            head = tail = newNode;
        }else{
            tail->next = newNode;
            newNode->next = NULL;
            tail = newNode;
        }
    }

    void pop(){
        if(head == NULL){
            cout << "Emptyyy...!";
            return;
        }
        Node *temp = head;

        head = head->next;
        temp->next = NULL;
        delete temp;
    }

    int front(){
        return head->data;
    }

    bool empty(){
        if(head == NULL){
            return true;
        }else{
            return false;
        }
    }

    void print(){
        Node *temp = head;
        while(temp != NULL){
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main(){
    queue q;

    q.push(1);
    q.push(2);
    q.push(3);

    cout << "Front of the queue is : " << q.front() << endl;
    cout << q.empty() << endl;

    q.print();

    return 0;
}

