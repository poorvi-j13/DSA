#include<iostream>
using namespace std;
class A{
    string secret = "secret data";
    friend class B;
    friend void reveal_secret(A &obj);
};
class B{
    public :
             void showSecret( A &obj){
                cout<<obj.secret <<endl;
             }
};
void reveal_secret(A &obj){
    cout<<obj.secret<<endl;
}
int main(){
    A a1;
    B b1;
    b1.showSecret(a1);
    reveal_secret(a1);
}