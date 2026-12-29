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
    Node *head;
    Node *tail;
public:

    list(){
        head = tail = NULL;
    }

    void push_front(int val){
        Node *newNode = new Node(val);
        if(head == NULL){
            head = tail = newNode;
            return;
        }else{
            newNode->next = head;
            head = newNode;
        }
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

    void pop_front(){
        if(head == NULL){
            cout << "Already Empty...!";
            return;
        }else{
            Node *temp = head;
            head = head->next;
            temp->next = NULL;
            delete temp;
        }
    }

    void pop_back(){
        if(head == NULL){
            cout << "Already Empty...!";
        }else{
            Node *temp = head;
            while(temp->next != tail){
                temp = temp->next;
            }
            temp->next = NULL;
            delete tail;
            tail = temp;
        }
    }

    void insert(int val , int pos){
        if(pos < 0){
            cout << "Invalid pos\n";
            return;
        }

        if(pos == 0){
            push_front(val);
            return;
        }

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
        temp->next = newNode;
    }

    void search(int val){
        Node *temp = head;
        int i=0;
        while(temp != NULL){
            if(temp->data == val){
                cout << "Your target " << temp->data << " is found at position " << i << " in linked list : ";
                return;
            }
            temp = temp->next;
            i++;
        }
        cout << "Target is not found in linked list...!";
    }

    void reverse(){
        Node *prev = NULL;
        Node *curr = head;
        Node *next = NULL;

        tail = head;  

        while(curr != NULL){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        head = prev;  
    }

    // void middle(){
    //     Node *temp = head;
    //     int i=0;
    //     while(temp != NULL){
    //         i++;
    //         temp = temp->next;
    //     }
    //     cout << (i/2+1) << "th node is middle node.\n";
    // }

    void middle(){
        Node *slow = head;
        Node *fast = head;

        while (fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }

        cout << slow->data <<" is the middle node.\n";
    }

    void iscycle(){
        Node *slow = head;
        Node *fast = head;

        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;

            if(slow == fast){
                cout << "The cycle is exists in the linked list.";
                return;
            }
        }
        cout << "The cycle is not exists in the linked list.\n";
    }

    Node* reverseKGroup(Node* head, int k){
        if(head == NULL) return NULL;

        Node *curr = head;
        Node *prev = NULL;
        Node *next = NULL;

        int count = 0;

        // Reverse first k nodes
        while(curr != NULL && count < k){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
            count++;
        }

        // Recursive call for remaining list
        if(next != NULL){
            head->next = reverseKGroup(next, k);
        }

        return prev; // new head of this group
    }

    void reverseKGroup(int k){
        if(k <= 1 || head == NULL){
            return;
        }
        head = reverseKGroup(head, k);

        tail = head;
        while(tail->next != NULL){
            tail = tail->next;
        }
    }

    Node* swapPairs(Node* head){
        if(head == NULL || head->next == NULL)
            return head;

        Node* prev = NULL;
        Node* curr = head;

        head = curr->next;   // new head after first swap

        while(curr != NULL && curr->next != NULL){
            Node* nextPair = curr->next->next;
            Node* second = curr->next;

            // swap
            second->next = curr;
            curr->next = nextPair;

            // connect previous pair
            if(prev != NULL){
                prev->next = second;
            }

            // move pointers
            prev = curr;
            curr = nextPair;
        }

        return head;
    }

    void swapPairs(){
        if(head == NULL || head->next == NULL)
            return;

        head = swapPairs(head);

        tail = head;
        while(tail->next != NULL){
            tail = tail->next;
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
};

int main(){
    list ll;

    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(3);
    ll.push_back(4);
    ll.push_back(5);
    ll.push_back(6);

    cout << "Before Swapping : ";
    ll.printLL();
    cout << "After Swap all Pairs : ";
    ll.swapPairs();

    // cout << "Original List:\n";
    // ll.printLL();

    // ll.reverseKGroup(3);

    // cout << "\nAfter Reverse in K Groups:\n";
    // ll.printLL();

    ll.printLL();

    return 0;
}