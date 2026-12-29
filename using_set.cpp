#include<iostream>
#include<set>
#include<vector>
using namespace std;

    set<vector<int>> s;
   
    void coSum(int arr[] , int i , vector<int>& coStore , vector<vector<int>>& ans , int target , int n ){
    if(i==n || target < 0){
        return;
    }
    if(target==0){
        if(s.find(coStore)==s.end())
        {
            ans.push_back(coStore);
            s.insert(coStore);
        }
        return;
    }
    
    coStore.push_back(arr[i]);
    coSum(arr, i+1 , coStore , ans , target-arr[i],n );
    coSum(arr, i , coStore , ans , target-arr[i],n );
    
    coStore.pop_back( );
    coSum(arr, i+1 , coStore , ans , target , n);
}

int main(){
    int arr[] = {2,3,5};
    int target = 8;
    int n = 3 ; 
    
    vector<int> coStore;
    vector<vector<int>> ans;
    
    coSum(arr, 0, coStore, ans, target, n);

    for (auto v : ans) {
        for (auto x : v) {
            cout << x << " ";
        }
        cout << endl;
    }

    return 0;
}