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

Node* sort_to_bst(int arr[] , int start , int end){
    if(start > end){
        return NULL;
    }
    int mid = start + ((end-start)/2);

    Node* root = new Node(arr[mid]);
    root->left = sort_to_bst(arr , start , mid-1);
    root->right = sort_to_bst(arr , mid+1 , end);
    
    return root;
}

int main(){
    int arr[5] = {-10,-3,0,5,9};
    int start = 0 , end = sizeof(arr)/sizeof(arr[0]) ;
    Node* ans = sort_to_bst(arr , start , end );
    cout<<ans->left->data;
    return 0;
}