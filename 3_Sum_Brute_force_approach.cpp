#include<iostream>
#include<set>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int arr[6] = {-1,0,1,2,-1,-4};
    int n=6;

    vector<vector<int>> ans;
    set<vector<int>> s;

    for(int i=0 ; i<n ; i++){
        for(int j=i+1 ; j<n ; j++){
            for(int k=j+1 ; k<n ; k++){

                if(arr[i]+arr[j]+arr[k] == 0){

                    vector<int> triplet = {arr[i],arr[j],arr[k]};
                    sort(triplet.begin() , triplet.end());

                    if(s.find(triplet) == s.end()){
                        s.insert(triplet);
                        ans.push_back(triplet);
                    }
                }
            }
        }
    }
    for(auto v : ans){
        for(auto x : v){
            cout<<x<<" ";
        }
        cout<<endl;
    }
}