#include<iostream>
using namespace std;

int main(){
    int arr[4][4] ={{1,2,3,4},
                    {5,6,7,8},
                    {9,10,11,12},
                    {13,14,15,16}};
                    
    int n=4 , m=4 ;
    int srow = 0 , erow = m-1 ;
    int scol = 0 , ecol = n-1;

    while(srow <= erow && scol <= ecol){  

        //Top row
        for(int j=scol ; j<=ecol ; j++){
            cout<<arr[srow][j]<<" ";
        }

        //Right column
        for(int i=srow+1 ; i<=erow ; i++){
            cout<<arr[i][ecol]<<" ";
        }

        //Bottom row
        if(srow < erow){
            for(int j=ecol-1 ; j>=scol ; j--){
                cout<<arr[erow][j]<<" ";
            }
        }

        // Left column
        if(scol < ecol){
            for(int i=erow-1 ; i>srow ; i--){
                cout<<arr[i][scol]<<" ";
            }
        }

        srow++; 
        scol++; 
        erow--; 
        ecol--;
    }
}