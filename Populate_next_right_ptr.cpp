#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node{
public:
    int data;
    Node *left;
    Node *right;
    Node *next = NULL;

    Node(int val){
        data = val;
        left = right = next = NULL;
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

Node *next_right(Node *root){
    if(root == NULL){
        return root;
    }

    queue<Node*> q;
    q.push(root);
    q.push(NULL);

    Node *prev = NULL;

    while(!q.empty()){
        Node *curr = q.front();
        q.pop();

        if(curr == NULL){
            prev = NULL;

            if(q.empty()){
                break;
            }

            q.push(NULL);
        }
        else{
            if(prev != NULL){
                prev->next = curr;
            }

            prev = curr;

            if(curr->left != NULL){
                q.push(curr->left);
            }

            if(curr->right != NULL){
                q.push(curr->right);
            }
        }
    }

    return root;
}

int main(){
    vector<int> arr = {1,2,4,-1,-1,5,-1,-1,3,6,-1,-1,7,-1,-1};

    Node* root = buildTree(arr);

    Node *ans = next_right(root);
    cout << ans->left->next->data;

    return 0;
}