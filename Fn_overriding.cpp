#include<iostream>
using namespace std;
class parent {
    public:
           void show(){
            cout<<"parent class show \n";
           }
};
class child:public parent {
    public:
           void show(){
            cout<<"child class show \n";
           }
};
int main(){
    child ch1;
    ch1.show();
}
