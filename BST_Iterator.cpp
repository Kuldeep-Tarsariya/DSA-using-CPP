#include<iostream>
#include<vector>
#include<queue>
#include<stack>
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

int idx = -1;
Node* buildTree(vector<int>& arr){
    idx++;

    if(arr[idx] == -1){
        return NULL;
    }

    Node* root = new Node(arr[idx]);

    root->left = buildTree(arr);
    root->right = buildTree(arr);

    return root;
}

class BST_Iterator{
public:
    stack<Node*> s;

    void storeLeftNodes(Node *root){
        while(root != NULL){
            s.push(root);
            root = root->left;
        }
    }

    BST_Iterator(Node *root){
        storeLeftNodes(root);
    }

    int next(){
        Node *ans = s.top();
        s.pop();

        storeLeftNodes(ans->right);

        return ans->data;
    }

    bool hasNext(){
        return s.size() > 0;
    }
};


int main(){
    vector<int> arr = {7,3,-1,-1,15,9,-1,-1,20,-1,-1};

    Node* root = buildTree(arr);

    BST_Iterator it(root);
    cout << it.next() << endl;
    cout << it.next() << endl;
    cout << it.next() << endl;
    it.hasNext()==1 ? cout << "Yes\n" : cout << "No\n";
    cout << it.next() << endl;
   
    return 0;
}