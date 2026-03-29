#include<iostream>
using namespace std;
class parent {
    public:
           void show(int x){
            cout<<"int : "<< x<<endl;
           }
           void show(string str){
            cout<<" string :"<< str <<endl;
           }
};

int main(){
    parent p1;
    p1.show(10);
    p1.show("hello");
}
