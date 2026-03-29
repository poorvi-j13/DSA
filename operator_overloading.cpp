#include<iostream>
using namespace std;
class complex{
    private: 
             int real;
             int img;
    public:
            complex(int r,int i){
                real = r;
                img = i;
            }
    void showNum(){
        cout<<real<<"-"<<img<<"i"<<endl;
    }
    //operator overloading
    void operator -(complex &obj){
        int reval = this->real-obj.real;
        int ival  = this->img-obj.img;
        complex c3(reval,ival);   //object creating c3
        c3.showNum();
    }
};
int main(){
    complex c1(7,4);
    complex c2(4,2);
    c1.showNum();
    c2.showNum();
    c1-c2;
}