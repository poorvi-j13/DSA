#include<iostream>
using namespace std;

int factorial(int n){      //factorial

    if(n==1) return 1;

    return n*factorial(n-1);
}
// void print(int n){      // print  numbers
//     if(n==0) return;
//     cout<<n<<" \n";
//     print(n-1);
//     cout<<n<<"\n";
// }

int sum(int n){            //sum of natural numbers
    if(n==1) return 1;
    return n + sum(n-1);
}

int fibo(int n){               //fibonacci 
     if(n==1 || n==0) return n;
     return fibo(n-1) + fibo(n-2);
}

int main(){
    int ans = factorial(5);
    cout<<ans<<endl;
    //print(20);
    int addition = sum(5);
    cout<<addition<<endl;
    cout<<fibo(6)<<endl;
}