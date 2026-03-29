#include<iostream>
using namespace std;
class car{
    public:
           string name;
           string color;
           int *mileage;

           car(string name,string color){
            this->name= name;
            this->color= color;
            mileage = new int;
            *mileage = 12;
           }
           car(car &original){    //custom copy constructor
                name = original.name;
                color = original.color;
                mileage = new int;  //deep copy
                *mileage = *original.mileage ;//deep copy
           }
};
int main(){
    car c1("maruti 800","white");
    car c2(c1);
    cout<<c2.name<<endl;
     cout<<c2.color<<endl;
      cout<<*c2.mileage<<endl;
      *c2.mileage=10;
     cout<<*c1.mileage<<endl;
      cout<<*c2.mileage<<endl;
}
