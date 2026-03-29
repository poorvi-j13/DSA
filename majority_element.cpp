#include<iostream>
#include<vector>
using namespace std;

int majorityElement(vector<int> &arr,int si,int ei){

    int mid = si + (ei - si)/2;

    if(arr[mid] != arr[ei]){
         return arr[si];
    }else{
        return arr[ei];
    }
}
int partition(vector<int> &arr,int si,int ei){
    int pivot = arr[ei];
    int i = si-1;
    for(int j = si; j < ei; j++){
        if(arr[j] <= pivot){
           i++;
           swap(arr[i],arr[j]);
        }
    }
    i++;
    swap(arr[i],arr[ei]);
    return i;
}
void quickSort(vector<int> &arr,int si,int ei){
    if(si>=ei)  return;
    int pivotIdx = partition(arr,si,ei);
    //left 
    quickSort(arr,si,pivotIdx-1);
    quickSort(arr,pivotIdx+1,ei);
}
int main(){
    vector<int>arr = {2,3,2,4,2,2,2};
    
    quickSort(arr,0,arr.size()-1);
    cout<<majorityElement(arr,0,arr.size()-1)<<endl;
    return 0;
}