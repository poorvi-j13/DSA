#include<iostream>
#include<vector>
using namespace std;

int merge(vector<int> &arr,int si,int mid,int ei){
    int count = 0;
    vector<int>temp;
    int i = si;
    int j = mid + 1;
    while (i<=mid && j<= ei)
    {
       if(arr[i]<= arr[j]){
        temp.push_back(arr[i]);
        i++;
       }
       else{
        temp.push_back(arr[j]);
         count += (mid-i+1);
         j++;
       }
    }
    while (i <= mid)
    {
        temp.push_back(arr[i]);
        i++;
    }
    while(j <= ei)
    {
        temp.push_back(arr[j]);
        j++;
    }
    for(int idx= 0;idx<temp.size();idx++){
        arr[idx+si] = temp[idx];
    }
    
    return count;
   
}
int inversion(vector<int> &arr,int si,int ei){
    if(si< ei){
    int mid = si+(ei-si)/2;

    int leftCount = inversion(arr,si,mid);
    int rightCount = inversion(arr,mid+1,ei);

    int invCount = merge(arr,si,mid,ei);

    return leftCount + rightCount +invCount;
    }
    return 0;
}
int main(){

    vector<int> arr ={6,3,5,2,7};
    int ans = inversion(arr,0,arr.size()-1);
    cout<<ans<<endl;
    return 0;
}