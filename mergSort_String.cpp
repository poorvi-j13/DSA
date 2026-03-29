#include<iostream>
#include<vector>
#include<string>
using namespace std;
void merge(string arr[],int si,int mid,int ei){  // o(n)
    vector<string>temp;
    int i = si;
    int j = mid+1;

    while(i<=mid && j<= ei){
        if(arr[i]<arr[j]){
            temp.push_back(arr[i++]);
        }else{
            temp.push_back(arr[j++]);
        }
    }
    while(i <= mid ){
        temp.push_back(arr[i++]);
    }
    while(j <= ei ){
        temp.push_back(arr[j++]);
    }

    //vector -> org
    for(int idx= si,x=0; idx<=ei; idx++){
        arr[idx] = temp[x++];
    }
}
void mergeSort(string arr[],int si,int ei){     // O(logn)

    if(si>=ei)  return;

   int mid = si + (ei -si)/2;   //divide

   mergeSort(arr,si,mid);     // left half

   mergeSort(arr,mid+1,ei);    //right half

   merge(arr,si,mid,ei);       //conqure
}

void printArr(string arr[],int n){

   for(int i =0; i< n; i++){
    cout<< arr[i]<<" ";
   }
   cout<<endl;
}

int main(){
    string arr[6] = {"sun","earth","mars","mercury"};
    int n= 6;
    mergeSort(arr,0,n-1);
    printArr(arr,n);
    return 0;
}