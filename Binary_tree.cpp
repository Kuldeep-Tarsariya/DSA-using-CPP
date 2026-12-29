#include<iostream>
#include<vector>
#include<queue>
#include<map>
#include<algorithm>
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

void preOrder(Node *root){
    if(root == NULL){
        return ;
    }

    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void inOrder(Node *root){
    if(root == NULL){
        return ; 
    }
 
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

void postOrder(Node *root){
    if(root == NULL){
        return ; 
    }
 
    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}

queue<Node*> q;
void levelOrder(Node *root){
    q.push(root);
    q.push(NULL);

    while(q.size() > 0){
        Node *curr = q.front();
        q.pop();

        if(curr == NULL){
            if(!q.empty()){
                cout << endl;
                q.push(NULL);
                continue;
            }else{
                break;
            }
        }

        cout << curr->data << " ";

        if(curr->left != NULL){
            q.push(curr->left);
        }

        if(curr->right != NULL){
            q.push(curr->right);
        }
    }
}

int count(Node *root){
    if(root == NULL){
        return 0;
    }

    int lcount = count(root->left);
    int rcount = count(root->right);

    return lcount+rcount+1;
}

int sum(Node *root){
    if(root == NULL){
        return 0;
    }

    int Lsum = sum(root->left);
    int Rsum = sum(root->right);

    return Lsum + Rsum + root->data;
}

bool issame (Node *p , Node *q){
    if(p == NULL || q == NULL){
        return p == q;
    }

    bool Lsame = issame (p->left , q->left);
    bool Rsame = issame (p->right , q->right);

    return Lsame && Rsame && p->data == q->data;
}

bool isSubTree(Node *root , Node *subroot){
    if(root == NULL || subroot == NULL){
        return root == subroot;
    }

    if(root->data == subroot->data && issame(root,subroot)){
        return true;
    }

    return isSubTree(root->left,subroot) || isSubTree(root->right,subroot);
}

int ans = 0;
int height(Node *root){
    if(root == NULL){
        return 0;
    }

    int leftHT =  height(root->left);
    int rightHT = height(root->right);
    ans = max(ans , leftHT+rightHT);

    return max(leftHT , rightHT) + 1;
}

int Diameter(Node *root){
    // if(root == NULL){
    //     return 0;
    // }

    // int Ldiam = Diameter(root->left);
    // int Rdiam = Diameter(root->right);
    // int currDiam = height(root->left) + height(root->right);
    // int mx = max(Ldiam , Rdiam);

    height(root);
    return ans;
}

void TopView(Node *root){
    queue<pair<Node* , int>> q;
    map<int,int> m;
    q.push({root,0});

    while(q.size() > 0){
        Node *curr = q.front().first;
        int currHD = q.front().second;
        q.pop();

        if(m.find(currHD) == m.end()){
            m[currHD] = curr->data;
        }

        if(curr->left != NULL){
            q.push({curr->left , currHD-1});
        }

        if(curr->right != NULL){
            q.push({curr->right , currHD+1});
        }
    }

    for(auto it : m){
        cout << it.second << " ";
    }
}

void Kthlevel(Node *root , int k){
    if(root == NULL){
        return;
    }

    if(k == 1){
        cout << root->data << " ";
        return;
    }

    Kthlevel(root->left , k-1);
    Kthlevel(root->right , k-1);
}

Node *LCA(Node *root , Node *p , Node *q){
    if(root == NULL){
        return NULL;
    }

    if(root->data == p->data || root->data == q->data){
        return root;
    }

    Node *leftLCA = LCA(root->left , p , q);
    Node *rightLCA = LCA(root->right , p , q);

    if(leftLCA && rightLCA){
        return root;
    }

    if(leftLCA != NULL){
        return leftLCA;
    }else{
        return rightLCA;
    }
}

int search(vector<int> &inorder3, int left, int right, int target){
    for(int i = left; i <= right; i++){
        if(inorder3[i] == target){
            return i;
        }
    }
    return -1;
}

Node *BuildTree(vector<int> &preorder3,
                vector<int> &inorder3,
                int &preidx,
                int left,
                int right){

    if(left > right){
        return NULL;
    }

    int rootVal = preorder3[preidx++];
    Node *root = new Node(rootVal);

    int inidx = search(inorder3, left, right, rootVal);

    root->left = BuildTree(preorder3, inorder3, preidx, left, inidx - 1);
    root->right = BuildTree(preorder3, inorder3, preidx, inidx + 1, right);

    return root;
}

int SumTree(Node *root){
    if(root == NULL){
        return 0;
    }

    int lsum = SumTree(root->left);
    int rsum = SumTree(root->right);
    root->data += lsum + rsum;

    return root->data;
}

void allPaths(Node *root, string path, vector<string> &ans){
    if(root == NULL){
        return;
    }

    if(root->left == NULL && root->right == NULL){
        ans.push_back(path);
        return;
    }

    if(root->left){
        allPaths(root->left , path + "->" + to_string(root->left->data) , ans);
    }

    if(root->right){
        allPaths(root->right , path + "->" + to_string(root->right->data) , ans);
    }
}

vector<string> binaryTreePaths(Node *root){
    vector<string> ans;

    if(root == NULL){
        return ans;
    }

    string path = to_string(root->data);

    allPaths(root, path, ans);

    return ans;
}

int maxwidth(Node *root){
    
    queue<pair<Node*,int>> q;
    q.push({root,0});
    int mxwdth = 0;

    while(q.size() > 0){
        int size = q.size();
        int st = q.front().second;
        int end = q.back().second;

        mxwdth = max(mxwdth , end-st+1);

        for(int i=0 ; i<size ; i++){
            auto currnode = q.front();
            q.pop();

            if(currnode.first->left){
                q.push({currnode.first->left , currnode.second*2+1});
            }

            if(currnode.first->right){
                q.push({currnode.first->right , currnode.second*2+2});
            }
        }
    }
    return mxwdth;
}

vector<int> morris_inorder(Node *root){
    vector<int> ans;
    Node *curr = root;

    while(curr != NULL){
        if(curr->left == NULL){
            ans.push_back(curr->data);
            curr = curr->right;
        }else{

            //Find inorder predecessor (IP)
            Node *IP = curr->left;
            while(IP->right != NULL && IP->right != curr){
                IP = IP->right;
            }

            if(IP->right == NULL){
                IP->right = curr;   //Create a thread
                curr = curr->left;
            }else{
                IP->right = NULL;
                ans.push_back(curr->data);   //Delete a thread
                curr = curr->right;
            }
        }
    }
    return ans;
}

Node *nextRight = NULL;
void flatten(Node *root){
    if(root == NULL){
        return;
    }

    flatten(root->right);
    flatten(root->left);

    root->left = NULL;
    root->right = nextRight;
    nextRight = root;
}

int  main(){
    vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    vector<int> preorder1 = {1,2,-1,-1,3,-1,-1,5,-1,-1};

    vector<int> preorder2 = {3,4,-1,-1,5,-1,-1};

    vector<int> preorder3 = {3,9,20,15,7};
    vector<int> inorder3 = {9,3,15,20,7};

    Node *root = buildTree(preorder);
    idx = -1;
    Node *root1 = buildTree(preorder1);
    idx = -1;
    Node *subroot = buildTree(preorder2);

    cout << "Preorder : ";
    preOrder(root);

    // cout << "\nInorder : ";
    // inOrder(root);

    // cout << "\nPostorder : ";
    // postOrder(root);

    // cout << "\nlevelOrder : \n";
    // levelOrder(root);

    // cout << "Height : " << height(root) << endl;

    // cout << "Total nodes are : " << count(root) << endl;

    // cout << "Sum of the all nodes : " << sum(root) << endl;

    // cout << issame(root,root1) << endl;

    // cout << isSubTree(root,subroot) << endl;

    // cout << "Diameter : " << Diameter(root) << endl;

    // TopView(root);

    // Kthlevel(root , 3);

    // cout << LCA(root , root->right->right , root->right->left)->data;

    // int preidx = 0;
    // cout << BuildTree(preorder3 , inorder3 , preidx , 0 , 4)->right->left->data;

    
    // cout << "Before transorm Preorder : ";
    // preOrder(root);
    // cout << endl;
    // cout << SumTree(root);
    // cout<< endl;
    // cout << "After Transform Preorder : ";
    // preOrder(root);

    // vector<string> paths = binaryTreePaths(root);
    // for(string s : paths){
    //     cout << s << endl;
    // }

    // cout << maxwidth(root);

    // vector<int> res = morris_inorder(root);
    // for(auto i : res){
    //     cout << i << " "; 
    // }

    // cout << root->right->data << endl;
    // nextRight = NULL;
    // flatten(root);
    // cout << root->right->data << endl;

    return 0;
}
