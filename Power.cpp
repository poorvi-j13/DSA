#include<iostream>
using namespace std;

// big O(n) time complexity

// int power(int x, int n){

//     if(n == 1) return x;

//     return x* power(x,n-1);
// }

// optimice approch big O(log n) complexity

int pow(int x, int n){
    if(n == 0) return 1;

    int halfpow = pow(x,n/2);
    int halfpowSquare = halfpow * halfpow;

    if(n%2 != 0)  return x * halfpowSquare;
    return halfpowSquare;
}
int main(){
    cout<<pow(2,5)<<endl;
}
