#include<iostream>
using namespace std;
//Abstraction
// pure virtual fn is a virtual fn with no defination , 
//it is declare by assigning 0 at the time of declaration.
class shape{
    public:
           virtual void draw()=0;    //pure virtual fn
};
class circle: public shape{
    public:
             void draw(){
                cout<<"draw circle \n";
             }
};
class square: public shape{
    public:
             void draw(){
                cout<<"draw square \n";
             }
};
int main(){
    circle c1;
    c1.draw();
    square sq1;
    sq1.draw();
    // shape sh;    // it give error because of virtual fn 
    //sh.draw();
}