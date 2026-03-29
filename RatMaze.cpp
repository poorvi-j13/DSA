#include<iostream>
#include<vector>
#include<string>
using namespace std;

bool isSafe(int maze[4][4],int r,int c,vector<vector<bool>>&visit){
    if(maze[r][c] == 0 || visit[r][c] == true){
        return false;
    }
    return true;
}
void solveMaze(int maze[4][4],int n,int r,int c,vector<vector<bool>>&visit,string str){
    if(r == n-1 && c== n-1){
        cout<<str<<endl;
        return;
    }
    
        //right
        if(c+1 < n){
            if(isSafe(maze,r,c+1,visit)){
            visit[r][c] = true;
            solveMaze(maze,n,r,c+1,visit,str+'R');
            visit[r][c] = false;
        }
    }
        
        //down
        if(r+1 < n){
            if(isSafe(maze,r+1,c,visit)){
            visit[r][c] = true;
            solveMaze(maze,n,r+1,c,visit,str+'D');
            visit[r][c] = false;
           }
        }
        
        //left
        if(c-1 >= 0){
           if(isSafe(maze,r,c-1,visit)){
            visit[r][c] = true;
            solveMaze(maze,n,r,c-1,visit,str+'L');
            visit[r][c] = false;
           }
        }
        //up
        if(r-1 >= 0){
            if(isSafe(maze,r-1,c,visit)){
            visit[r][c] = true;
            solveMaze(maze,n,r-1,c,visit,str+'U');
            visit[r][c] = false;
           }
        }
}

int main(){
    
    int maze[4][4] = {{1,0,0,0},
                      {1,1,0,1},
                      {1,1,0,0},
                      {0,1,1,1}};
    int n = 4;
    vector<vector<bool>>visit(n,vector<bool>(n,false));
    string str = "";
    solveMaze(maze,n,0,0,visit,str);
    return 0;
}