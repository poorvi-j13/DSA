#include<iostream>
#include<string>
using namespace std;
void grid(int R, int D, int k,string str){
    if(k == 0){
        cout<<str<<endl;
        return;
    }

    if(R>0) grid(R-1,D,k-1,str + 'R');
    if(D>0) grid(R,D-1,k-1,str + 'D');
}
int main(){
    int n = 3;
    int m = 3;
    int k = (n-1)+(m-1);
    string str = "";
    grid(n-1,m-1,k,str);
    return 0;
}