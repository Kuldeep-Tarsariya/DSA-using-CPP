// // #include<iostream>
// // #include<vector>
// // #include<climits>
// // using namespace std;

// // class Node{
// // public:
// //     int data;
// //     Node *left;
// //     Node *right;

// //     Node(int val){
// //         data = val;
// //         left = right = NULL;
// //     }
// // };

// // static int idx = -1;
// // Node *buildTree(vector<int> &preorder){
// //     idx++;
// //     if(preorder[idx] == -1)
// //         return NULL;
    
// //     Node *root = new Node(preorder[idx]);
// //     root->left = buildTree(preorder);
// //     root->right = buildTree(preorder);
    
// //     return root;
// // }
  
// // int ans = INT_MAX;
// // Node *prev = NULL;
// // int min_dist(Node* root){
// //     if(root==NULL){
// //         return INT_MAX;
// //     }

// //     if(root->left){
// //         int leftmin = min_dist(root->left);
// //         ans = min(ans , leftmin);
// //     }
       
// //     if(prev != NULL){
// //         ans = min(ans , (root->data)-(prev->data));
// //     }

// //     prev = root;

// //     if(root->right){
// //         int rightmin = min_dist(root->right);
// //         ans = min(ans , rightmin);
// //     }

// //     return ans;
// // }

// // int main(){
// //     vector<int> arr = {83 , 62 , 42 , -1 , 52 , -1 , -1 , 82 , -1 , -1 , 88 , -1 , -1};
// //     Node *root = buildTree(arr);

// //     cout << min_dist(root);
    
// //     return 0;
// // }

// #include<iostream>
// #include<vector>
// #include<climits>
// #include<algorithm>
// using namespace std;

// class Node{
// public:
//     int data;
//     Node *left;
//     Node *right;

//     Node(int val){
//         data = val;
//         left = right = NULL;
//     }
// };

// static int idx = -1;

// Node *buildTree(vector<int> &preorder){
//     idx++;

//     if(preorder[idx] == -1)
//         return NULL;

//     Node *root = new Node(preorder[idx]);

//     root->left = buildTree(preorder);
//     root->right = buildTree(preorder);

//     return root;
// }

// int ans = INT_MAX;
// Node *prev = NULL;

// void min_dist(Node *root){
//     if(root == NULL)
//         return;

//     min_dist(root->left);

//     if(prev != NULL){
//         ans = min(ans, root->data - prev->data);
//     }

//     prev = root;

//     min_dist(root->right);
// }

// int main(){
//     vector<int> arr = {83 , 62 , 42 , -1 , 52 , -1 , -1 ,
//                        82 , -1 , -1 , 88 , -1 , -1};

//     Node *root = buildTree(arr);

//     min_dist(root);

//     cout << ans;

//     return 0;
// }