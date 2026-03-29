#include<iostream>
using namespace std;
class user{
    public:
    int id;
    string name;
    string password;
    string bio;

    void deactivate(){
        cout<<"deleting account \n";
    }
    void edit_Bio(string newBio){
        bio = newBio;
    }
};
int main(){
    user u1;
   u1.id = 01;
   u1.name ="poorvi";
   u1.password ="guruji";
   u1.bio ="be your own shine";
   cout<<u1.name<<" "<<u1.id<<" "<<u1.bio;
   u1.edit_Bio("always be best yourself");
   cout<<u1.name<<" "<<u1.id<<" "<<u1.bio;
  u1.deactivate();

}
    
