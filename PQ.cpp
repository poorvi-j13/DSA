#include<iostream>
using namespace std;
class parent{
    public:
    parent(){
        cout<<"parent constructor \n";
    }
    ~parent(){
        cout<<"parent distructor \n";
    }
};
class child:public parent
{
    public:
    child(){
        cout<<"child constructor \n";
    }
    ~child(){
        cout<<"child distructor \n";
    }
};
int main(){
    child ch1;
}