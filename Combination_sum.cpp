#include<iostream>
#include<vector>
using namespace std;

void combSum(int arr[] , int i , vector<int> &combin , vector<vector<int>> &ans , int target , int n){
    if(i == n || target<0)   return;

    if(target == 0){
        ans.push_back(combin);
        return;
    }

    combin.push_back(arr[i]);
    combSum(arr , i , combin , ans , target-arr[i] , n);

    combin.pop_back();
    combSum(arr , i+1 , combin , ans , target , n);
}

int main(){
    int arr[] = {25000 , 50000 , 75000};
    int n=3;
    int target = 150000;
    vector<vector<int>> ans;
    vector<int> combin;
    combSum(arr , 0 , combin , ans , target , n);
    
    for(auto v : ans){
        for(auto x : v){
            cout << x ;
        }
        cout << endl;
    }
}