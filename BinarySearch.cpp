#include<iostream>
using namespace std;
// this is two pointer approch
// int binarysearch(int arr[],int key,int i,int j){
//     if(arr[i]== key) return i;
//     if(arr[j] == key) return j;
//     if(arr[i]<key && arr[j]> key){
//         binarysearch(arr,key,i+1,j-1);
//     }
// }
int  binarysearch(int arr[],int si, int ei,int key){
    if(si > ei)  return -1;
    int mid = si + (ei - si)/2;
     
    if(arr[mid]==key){ return mid;}
    else if(arr[mid] > key){
       return binarysearch(arr,si,mid-1,key);
    }else{
        return binarysearch(arr,mid+1,ei,key);
    }
}
int main(){
    int arr[] = {1,2,3,4,5,6,7};
    int n = sizeof(arr)/sizeof(arr[0]);
    
    cout<< binarysearch(arr,0,n-1,4)<<endl;
    return 0;
}