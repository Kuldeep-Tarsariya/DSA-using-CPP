#include<iostream>
#include<set>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int arr[] = {-1,0,1,2,-1,-4};
    int n=6;
    int c , a ;
    set<vector<int>> ans;
    for(int i=0 ; i<n ; i++){
        a = -arr[i];
        set<int> s;

        for(int j=i+1 ; j<n ; j++){
            c = a - arr[j];               //arr[j] = b
            vector<int> trip ={arr[i] , arr[j] , c};

            if(s.find(c) != s.end()){
                sort(trip.begin() , trip.end());
                ans.insert(trip);
            }
            s.insert(arr[j]);
        }
    }

    for(auto v : ans){
        for(auto x : v){
            cout<<x<<" ";
        }
        cout<<endl;
    }

}