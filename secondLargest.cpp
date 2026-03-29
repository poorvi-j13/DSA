#include<iostream>
#include<vector>
using namespace std;
int secondLargest(vector<int>vec){
    int first = INT8_MIN;
    int second = INT8_MIN;
    for(int num : vec){
        if(num > first){
            first = num;
            second = first;
        }else if(num > second && num < first){
            second = num;
        }
    }
    return(second == INT8_MIN)? -1 : second ;
}
int main(){
    vector<int> vec = {2,2,2};
    cout<<secondLargest(vec);
    return 0;
}