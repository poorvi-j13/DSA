#include<iostream>
using namespace std;
void allocurrance(int arr[],int key,int i,int n){
    if(i == n) return ;

    if(arr[i] == key){
        cout<<i<<" ";
    }
    allocurrance(arr,key,i+1,n);
}
int main(){
    int arr[] = {1,3,2,4,2,2,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    allocurrance(arr,2,0,n);
}
