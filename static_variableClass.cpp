#include<iostream>
using namespace std;

  class example{
    public:
    static  int count; //static variable it remain until whole code is exist.
}; 
int example::count=0; 
  int main(){
    example eg1;
    example eg2;
    example eg3;
    cout<<eg1.count++<<endl;
    cout<<eg2.count++<<endl;
    cout<<eg3.count++<<endl;
  }