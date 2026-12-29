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

Node *insert(Node *root , int val){
    if(root == NULL){
        return new Node(val);
    }

    if(val < root->data){
        root->left = insert(root->left , val);
    }else{
        root->right = insert(root->right , val);
    }

    return root;
}

void inorder(Node *root){
    if(root == NULL){
        return;
    }
   
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

Node *buildBST(vector<int> &arr){
    Node *root = NULL;

    for(auto el : arr){
        root = insert(root , el);
    }

    return root;
}

string search(Node *root , int target , string str){

    if(root == NULL){
        string strr = "Target is not found...!";
        return strr;
    }

    if(root->data == target){
        return str;
    }

    if(target < root->data){
        str = search(root->left , target , str + "->left");
    }else{
        str = search(root->right , target , str + "->right");
    }

    return str;
    
}

int main(){
    vector<int> arr = {3,2,1,5,6,4};

    Node *root = buildBST(arr);
    // inorder(root);

    string str = "root";
    string s = search(root , 7 , str);
    cout << s;

    return 0;
}