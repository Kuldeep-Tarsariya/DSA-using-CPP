#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node *next;
    Node *prev;

    Node(int val){
        data = val;
        next = prev = NULL;
    }
};

class DoublyList{
    Node *head;
    Node *tail;
public:
    DoublyList(){
        head = tail = NULL;
    }

    void push_front(int val){
        Node *newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
        }else{
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    }

    // void push_back(int val){
    //     Node *newNode = new Node(val);

    //     if(head == NULL){
    //         head = tail = newNode;
    //     }else{
    //         tail->next = newNode;
    //         newNode->next = NULL;
    //         newNode = tail;
    //     }
    // }

    void push_back(int val){
        Node *newNode = new Node(val);

        if(head == NULL){
            head = tail = newNode;
        }else{
            newNode->prev = tail;
            tail->next = newNode;
            tail = newNode;
        }
    }

    void pop_front(){
        if(head == NULL){
            cout << "Already Empty...!";
            return;
        }

        Node *temp = head;
        head = head->next;
        head->prev = NULL;

        delete temp;
    }

    void pop_back(){
        if(head == NULL){
            cout << "Already Empty...!";
            return;
        }

        Node *temp = tail;
        tail = tail->prev;
        tail->next = NULL;

        delete temp;
    }

    void insert(int val , int pos){
        Node *temp = head;

        for(int i=0 ; i<pos-1 ; i++){
            if(temp == NULL){
                cout << "Invalid pos\n";
                return;
            }
            temp = temp->next;
        }

        Node *newNode = new Node(val);
        newNode->next = temp->next;
        newNode->prev = temp;
        temp->next = newNode;
    }

    void print(){
        Node *temp = head;
        while(temp != NULL){
            cout << temp->data << " <=> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};

int main(){
    DoublyList dll;

    dll.push_front(3);
    dll.push_front(2);
    dll.push_front(1);

    dll.insert(4,1);
    dll.insert(5,3);

    dll.print();

    return 0;
}