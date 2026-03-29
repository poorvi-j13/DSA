#include<iostream>
#include<vector>
using namespace std;

int last_occur(vector<int>arr, int target, int i){

    if(i== arr.size()) return -1;

    int idx = last_occur(arr, target, i+1);

    if(idx == -1 && arr[i] == target){
         return i;
    }
    return idx;
}
int main(){
    vector<int>arr = {1,2,3,4,4,6,5,3};
    cout<<last_occur(arr,9,0)<<endl;
}