#include<iostream>
#include<climits>
using namespace std;

int main(){
    int arr[3][3] ={{1,2,3},{4,5,6},{7,8,9}};
    int m = INT_MIN;
    for(int i=0 ; i<3 ; i++){
        int sum=0;
        for(int j=0 ; j<3 ; j++){
            sum = sum + arr[j][i];
        }
        m = max(sum , m);
    }
    cout<<"Maximum sum of column : "<<m;

}