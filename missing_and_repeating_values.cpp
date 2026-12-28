#include<iostream>
#include<unordered_set>
using namespace std;

int main(){
    int arr[3][3] = {{9,1,7} , {8,9,2} , {3,4,6}};
    int n=3;
    unordered_set<int> s;
    int a, b , sum=0;
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            sum += arr[i][j];
        }
    }
    int actual_sum = sum;

    int expected_sum=0;
    int i=1;
    while(i <= n*n){
        expected_sum += i;
        i++;
    }

    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            if(s.find(arr[i][j]) != s.end()){
                a = arr[i][j];
                break;
            }
            s.insert(arr[i][j]);
        }
    }
    b = expected_sum - (actual_sum - a);
    
    cout<<"Repeaed element : "<<a<<endl<<"missing element : "<<b;

}