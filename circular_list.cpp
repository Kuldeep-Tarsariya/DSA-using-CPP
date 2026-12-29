#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node *next;

    Node(int val){
        data = val;
        next = NULL;
    }
};

class circularlist{
    Node *head;
    Node *tail;
public:
    circularlist(){
        head = tail =NULL;
    }

    void insert_at_head(int val){
        Node *newNode = new Node(val);

        if(head == NULL){
            head = tail = newNode;
            tail -> next = head;
        }else{
            newNode -> next = head;
            tail -> next = newNode;
            head = newNode;
        }
    }

    void print(){
        cout << head -> data <<" -> ";
        Node *temp = head -> next;

        while(temp != head){
            cout << temp ->data << " -> ";
            temp = temp -> next;
        }

        cout << temp -> data << endl;
    }
     
    void insert_at_tail(int val){
        Node* newNode = new Node(val);

         if(head == NULL){
            head = tail = newNode;
            tail -> next = head;
        }else{
            tail->next=newNode;
            newNode->next=head;
            tail=newNode;
        }

    }

    void delete_at_head(){
        Node* temp = head ;

        if(head==NULL){
            cout<<"empty";
            return;
        }
         if(head==tail){
            delete head;
            head=tail=NULL;
            cout<<"EMPTY";
            return;
         }
        head=head->next ;
        tail->next=head ;
        temp->next = NULL;

        delete temp ;
    }

    void delete_at_tail(){
        if(head==tail){
            delete head;
            head=tail=NULL;
            cout<<"EMPTY";
            return;
        }

        Node *temp = head;

        while(temp->next->next != head){
            temp = temp -> next;
        }

        temp->next = head;
        tail->next = NULL;
        temp = tail;

        delete temp;
    }
};

int main(){
    circularlist cl;
    cl.insert_at_head(3);
    cl.insert_at_head(2);
    cl.insert_at_head(1);

    cl.delete_at_tail();

    cl.print();

    return 0;
}

