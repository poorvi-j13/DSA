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

int nKnight(vector<vector<char>>& board,int row){
   
    int n = board.size();
    if(row == n){
        printBoard(board);
        return 1;
    }
    
    int count = 0;
    for(int j=0; j<n; j++){
        if(isSafe(board,row,j)){
            board[row][j] = 'N';
            count += nKnight(board,row+1);
            board[row][j] = '.';
        }
        
    }
    return count; 
}

int main(){
    
    vector<vector<char>> board;
    int n = 5;
    for(int i = 0; i<n ;i++){
        vector<char> newRow;
        for(int j=0; j<n; j++){
            newRow.push_back('.');
        }
        board.push_back(newRow);
    }
    //printBoard(board);
    int count = nKnight(board, 0);
    cout<<count<<endl;
    return 0;
}