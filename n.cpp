#include<iostream>
#include<vector>
using namespace std;

bool isSafe(vector<vector<char>>& board, int row, int col, char num) {
    
    // Row check
    for(int j = 0; j < 9; j++) {
        if(board[row][j] == num)
            return false;
    }

    // Column check
    for(int i = 0; i < 9; i++) {
        if(board[i][col] == num)
            return false;
    }

    // 3x3 Grid check
    int startRow = (row/3)*3;
    int startCol = (col/3)*3;

    for(int i = startRow; i < startRow+3; i++) {
        for(int j = startCol; j < startCol+3; j++) {
            if(board[i][j] == num)
                return false;
        }
    }

    return true;
}

bool solveSudoku(vector<vector<char>>& board) {

    for(int row = 0; row < 9; row++) {
        for(int col = 0; col < 9; col++) {

            if(board[row][col] == '.') {

                for(char num = '1'; num <= '9'; num++) {

                    if(isSafe(board, row, col, num)) {

                        board[row][col] = num;

                        if(solveSudoku(board))
                            return true;

                        board[row][col] = '.'; // Backtrack
                    }
                }

                return false; // No number worked
            }
        }
    }

    return true; // Solved
}

int main() {

    vector<vector<char>> board = {
        {'5','3','.','.','7','.','.','.','.'},
        {'6','.','.','1','9','5','.','.','.'},
        {'.','9','8','.','.','.','.','6','.'},
        {'8','.','.','.','6','.','.','.','3'},
        {'4','.','.','8','.','3','.','.','1'},
        {'7','.','.','.','2','.','.','.','6'},
        {'.','6','.','.','.','.','2','8','.'},
        {'.','.','.','4','1','9','.','.','5'},
        {'.','.','.','.','8','.','.','7','9'}
    };

    solveSudoku(board);

    cout<<"Solved Sudoku:\n";
    for(int i=0; i<9; i++) {
        for(int j=0; j<9; j++) {
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
}