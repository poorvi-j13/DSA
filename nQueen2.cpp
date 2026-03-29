#include<iostream>
#include<vector>
#include<string>
using namespace std;

void printBoard(vector<vector<char>> board){
    int n = board.size();
    for(int i = 0; i<n ;i++){
        
        for(int j=0; j<n; j++){
            cout<<board[i][j];
        }
       cout<<endl;
    }
    cout<<"==============================\n";
}

bool isSafe(vector<vector<char>> board,int row,int col){

  //horizontal safty
  for(int j=0; j<board.size(); j++){
      if(board[row][j] == 'Q')  return false;
  } 

  //vertical safty
  for(int i=0; i<row; i++){
    if(board[i][col] == 'Q')   return false;
  }

  //diagonal left
  for(int i=row, j=col; i>=0 && j>=0; i--,j--){
        if(board[i][j] == 'Q')  return false;
  }

   //diagonal right
  for(int i=row, j=col; i>=0 && j < board.size(); i--,j++){
        if(board[i][j] == 'Q')  return false;
  }

   return true;
}

void nQueen(vector<vector<char>>& board,int row,bool &flag){
    
   if(flag)  return;

    int n = board.size();
    if(row == n){
        printBoard(board);
        flag = true;
        return;
    }
  
    for(int j=0; j<n; j++){
        if(isSafe(board,row,j)){
            board[row][j] = 'Q';
            nQueen(board,row+1,flag);
            board[row][j] = '.';
        }
        
    }
    
    
}

int main(){
    int n = 5;
    vector<vector<char>> board(n,vector<char>(n,'.'));
    
    // for(int i = 0; i<n ;i++){
    //     vector<char> newRow;
    //     for(int j=0; j<n; j++){
    //         newRow.push_back('.');
    //     }
    //     board.push_back(newRow);
    // }
    // printBoard(board);
     bool flag = false;
    nQueen(board, 0,flag);
    return 0;
}