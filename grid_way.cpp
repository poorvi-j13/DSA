#include<iostream>
#include<vector>
using namespace std;
int grid_way(int r,int c, int n, int m, string ans ){
    
    if(r == n-1 && c == m-1) {
        cout<<ans<<endl;
        // flag = true;
        return 1;  // BC for destination
    }
    if(r >= n || c >= m){
        return 0;
    }

    //right 
    int val1 = grid_way(r,c+1,n,m, ans+'R');
    //down 
    int val2 = grid_way(r+1,c,n,m, ans+'D');

     return val1 + val2 ;
}
int main(){

    int n = 3;
    int m = 3;  //3*3
    string ans ="";
    cout<<grid_way(0,0,n,m,ans)<<endl;
    return 0;
}