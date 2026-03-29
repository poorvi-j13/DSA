#include<iostream>
#include<vector>
#include<string>
using namespace std;

void printBoard(vector<vector<char>>& board){
    int n = board.size();
    for(int i = 0; i<n ;i++){
        
        for(int j=0; j<n; j++){
            cout<<board[i][j];
        }
       cout<<endl;
    }
    cout<<"==============================\n";
}

bool isSafe(vector<vector<char>>&board,int row,int col){

  int n = board.size();

  if(row-1 >= 0 && col-2 >= 0 && board[row-1][col-2] =='N')   return false;

  if(row-1 >= 0 && col+2 >= 0 && board[row-1][col+2] =='N')   return false;

  if(row-2 >= 0 && col-1 >= 0 && board[row-2][col-1] =='N')   return false;

  if(row-2 >= 0 && col+1 >= 0 && board[row-2][col+1] =='N')   return false;
  
   return true;
}

int nKnight(vector<vector<char>>& board,int row,int col ,int k){
   
    int n = board.size();
    if(k == 0){
        printBoard(board);
        return 1;
    }
    if (row == n) return 0;
    
    int nextRow = row;
    int nextCol = col+1;

    if(nextCol == n){
        nextRow++;
        nextCol = 0;
    }
    int count = 0;
    if(isSafe(board,row,col)){
        board[row][col] = 'N';
        count += nKnight(board,nextRow,nextCol,k-1);
         board[row][col] = '.';
    }
    count += nKnight(board,nextRow,nextCol,k);

    return count;
}

int main(){
    
    vector<vector<char>> board;
    int n = 3;
    for(int i = 0; i<n ;i++){
        vector<char> newRow;
        for(int j=0; j<n; j++){
            newRow.push_back('.');
        }
        board.push_back(newRow);
    }
    //printBoard(board);
   int count = nKnight(board, 0,0,3);
   cout<<count<<endl;
    
    return 0;
}