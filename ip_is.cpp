#include<iostream>
#include<vector>
#include<queue>
#include<stack>
#include<utility>
using namespace std;

class Node{
public:
    int data;
    Node *left;
    Node *right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

Node *rightmostleft(Node *root){
    while(root != NULL){
        Node *ans = root;
        root = root->right;
        return  ans;  
    }
}

Node *leftmostright(Node *root){
    while(root != NULL){
        Node *ans = root;
        root = root->left;
        return  ans; 
    }
}

vector<int> ip_is(Node *root , int key){
    Node *curr = root;
    Node *pred = NULL;
    Node *succ = NULL;

    while(curr != NULL){
        if(key  < curr->data){
            succ = curr;
            curr = curr->left;
        }else if(key > curr->data){
            pred = curr;
            curr = curr->right;
        }else{
            if(curr->left != NULL){
                pred = rightmostleft(curr->left);
            }
            if(curr->right != NULL){
                succ = leftmostright(curr->right);
            }

            break;
        }
    }

    return {pred->data , succ->data};
}


int main(){
    Node *root = new Node(6);
    root->left = new Node(4);
    root->left->left = new Node(1);
    root->left->right = new Node(5);
    root->right = new Node(8);
    root->right->left = new Node(7);
    root->right->right = new Node(9);

    int key = 3;
    vector<int> ans = ip_is(root,key);
    cout << "Predecessor : " << ans[0] << endl;
    cout << "Successor : " << ans[1] << endl;

    return 0;
}