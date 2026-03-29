#include<iostream>
using namespace std;

class BankAccount{
    int accountNum;
    double balance;

    public:
            BankAccount(int accNum, double bal){
                accountNum = accNum;
                balance = bal;
            }
        void deposite(int amount){
            balance += amount;
        }
        void withdraw(int amount){
            if(balance >= amount){
                balance -= amount;
            }else{
                cout<<"not sufficient amount in your account \n";
            }
        }
        int getbalance(){
            return balance;
        }
};
int main(){
    BankAccount acc1(110789,500);
    cout<<acc1.getbalance()<<endl;
    acc1.deposite(1000);
    cout<<acc1.getbalance()<<endl;
    acc1.withdraw(700);
    cout<<acc1.getbalance()<<endl;
}