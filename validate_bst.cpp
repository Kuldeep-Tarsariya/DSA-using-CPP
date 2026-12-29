#include<iostream>
#include<vector>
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

void inorder(Node *root){
    if(root == NULL){
        return;
    }
   
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

static int idx = -1;
Node *buildTree(vector<int> &preorder){
    idx++;
    if(preorder[idx] == -1)
        return NULL;
    
    Node *root = new Node(preorder[idx]);
    root->left = buildTree(preorder);
    root->right = buildTree(preorder);
    
    return root;
}

int main(){
    vector<int> arr = {5,1,-1,-1,4,3,-1,-1,6,-1,-1};
    int n = arr.size();
    Node *root = buildTree(arr);

    // cout << root->left->data;

    inorder(root);
    // for(auto i : arr){
    //     cout << i;
    // }

    for(int i = 0 ; i < n ; i++){
        if(arr[i] > arr[i+1]){
            break;
        }
    }
    
    return 0;
}