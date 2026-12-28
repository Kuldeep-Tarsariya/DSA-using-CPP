#include<iostream>
#include<unordered_set>
using namespace std;

int main(){
    int arr[5] = {1,2,3,4,2};
    int n=5;
    unordered_set<int> s;
    int a;
    for(int i=0 ; i<n ; i++){
        if(s.find(arr[i]) != s.end()){
            a = arr[i];
            break;
        }
        s.insert(arr[i]);
    }
    cout<<"Repeated element is : "<<a;
}