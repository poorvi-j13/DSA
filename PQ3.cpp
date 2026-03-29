#include<iostream>
using namespace std;
class person{
    protected:
               string name;
               int age;
    public:
             person(string n, int a){
                name = n;
                age = a;
             }
};
class student:public person{
     string student_id;

     public:
            student(string n, int a,string sid):person(n,a){
                student_id = sid;
            }
            void displayInfo(){
                cout<<"name: "<<this->name<<endl;
                cout<<"age: "<<this->age<<endl;
                cout<<"student id: "<<this->student_id<<endl;
            }
};
int main(){
    student  s1("Alice",20,"0208AD231042");
    s1.displayInfo();
}