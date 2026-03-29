#include<iostream>
using namespace std;

  class example{
    public:
            example(){
                cout<<"constructor..\n";
            }
            ~example(){
                cout<<"distructor..\n";
            }
}; 
int main(){
    int a =0;
    if(a==0){
        //example eg1;
        static example eg1;
    }
    cout<<"code ending..\n";
}