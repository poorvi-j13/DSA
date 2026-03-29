#include<iostream>
#include<vector>
#include<string>
using namespace std;

void printSolution(int sol[][8],int n){

    for(int x=0; x<n; x++){
        for(int y=0; y<n; y++){
           cout<< sol[x][y]<<" ";
        }
        cout<<endl;
    }
}

bool isSafe(int x,int y,int sol[][8],int n){

    return (x>=0 && x < n && y>=0 && y<n && sol[x][y] == -1);
}

bool solveKTUntil(int x,int y,int movei,int sol[][8],int xMove[],int yMove[],int n){

    int k, next_x, next_y;
    if(movei == n*n)  return true;

    for(k=0; k<8; k++){
        next_x = x + xMove[k];
        next_y = y + yMove[k];

        if(isSafe(next_x,next_y,sol,n)){
            sol[next_x][next_y] = movei;

            if(solveKTUntil(next_x,next_y,movei+1,sol,xMove,yMove,n))  return true;
            else  sol[next_x][next_y] = -1;  //backtracking
        }
    }
    return false;
    
}

int main(){

    int sol[8][8];
    int n = 8;

    for(int x=0; x<n; x++){
        for(int y=0; y<n; y++){
            sol[x][y] = -1;
        }
    }
    int xMove[] = {2,1,-1,-2,-2,-1,1,2};
    int yMove[] = {1,2,2,1,-1,-2,-2,-1};
    // as the knight start from cell (0,0)

    sol[0][0] = 0;

    if(!solveKTUntil(0,0,1,sol,xMove,yMove,n)){
        cout<<"solution does not exist \n";
    }
    else{
        printSolution(sol,n);
    }
    return 0;
}
415