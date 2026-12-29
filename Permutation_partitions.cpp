#include<iostream>
#include<vector>
using namespace std;

bool ispalindrome(string part){
    int n = part.size();
    int st = 0 , end = n-1;
    while(st <= end){
        if(part[st] != part[end]){
            return false;
        }
        st++;
        end--;
    }
    return true;

}

void getallparts(string s , vector<string> &partitions , vector<vector<string>> &ans){
    if(s.size() == 0){
        ans.push_back(partitions);
        return;
    }

    for(int i=0 ; i<s.size() ; i++){
        string part = s.substr(0 , i+1);
        if(ispalindrome(part)){
            partitions.push_back(part);
            getallparts(s.substr(i+1) , partitions , ans);
            partitions.pop_back();
        }
    }
}

int main(){
    string s = "aab";
    vector<string> partitions;
    vector<vector<string>> ans;
    getallparts(s , partitions , ans);

    //print result
    for(auto v : ans){
        for(auto x : v){
            cout << x << " ";
        }
        cout << endl;
    }
}