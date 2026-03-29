#include<iostream>
using namespace std;

  void counter(){
    static int count = 0; //static variable it remain until whole code is exist.
    count++;
    cout<<"count ="<<count<<endl;
  }  
  int main(){
    counter();
    counter();
    counter();
  }