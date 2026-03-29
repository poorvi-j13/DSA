#include<iostream>
using namespace std;

class student{
    public:
            string name;
            float cgpa;

            void get_percentage(){
                cout<<(cgpa*10)<<"%\n";
            }
};
int main(){
    student s1;
    cout<<sizeof(s1)<<endl;
    
}