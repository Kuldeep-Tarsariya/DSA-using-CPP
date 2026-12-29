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

class list{
public:
    Node *head , *tail;

    list(){
        head = NULL;
        tail = NULL;
    }

    void push_back(int val){
        Node *newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
            return;
        }else{
            tail->next = newNode;
            tail = newNode;
        }
    }

    void printLL(){
        Node *temp = head;
        while(temp != NULL){
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }

    void merge2sortedList(Node *head1, Node *head2) {

        while(head1 != NULL && head2 != NULL) {

            if(head1->data <= head2->data) {
                cout << head1->data << "->";
                head1 = head1->next;
            }
            else {
                cout << head2->data << "->";
                head2 = head2->next;
            }
        }

        while(head1 != NULL) {
            cout << head1->data << "->";
            head1 = head1->next;
        }

        while(head2 != NULL) {
            cout << head2->data << "->";
            head2 = head2->next;
        }

        cout << "NULL\n";
    }
};


int main(){
    list ll;
    list ll2;

    ll2.push_back(2);
    ll2.push_back(3);
    ll2.push_back(6);

    ll.push_back(1);
    ll.push_back(3);
    ll.push_back(5);

    ll.printLL();
    ll2.printLL();

    ll.merge2sortedList(ll.head, ll2.head);
    
    return 0;
}
