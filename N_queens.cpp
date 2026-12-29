#include<iostream>
#include<vector>
using namespace std;

bool safe(vector<string>& board , int col , int row , int n){

    //Horizontal
    for(int j=0 ; j<n ; j++){
        if(board[row][j] == 'Q'){
            return false;
        }
    }

    //Vertical
    for(int i=0 ; i<n ; i++){
        if(board[i][col] == 'Q'){
            return false;
        }
    }

    //Left Diagonal
    for(int i=row , j=col ; i>=0 && j>=0 ; i--,j--){
        if(board[i][j] == 'Q'){
            return false;
        }
    }

    //Right Diagonal
    for(int i=row , j=col ; i>=0 && j<n ; j++ , i--){
        if(board[i][j] == 'Q'){
            return false;
        }
    }

    //else
    return true;

}

void nQueen(vector<string>& board ,int n , int row){
    if(row == n){
        cout<<"Solution : \n";
        for(int i=0 ; i<n ; i++){
            cout<<board[i]<<endl;
        } 
        return;
    }

    for(int col=0 ; col<n ; col++){
        if(safe(board , col , row , n)){
            board[row][col] = 'Q';
            nQueen(board , n , row+1);
            board[row][col] = '_';
        }
    }
}

int main(){
    int n=4;
    vector<string> board(n , string(n , '_'));
    nQueen(board , n , 0);
}