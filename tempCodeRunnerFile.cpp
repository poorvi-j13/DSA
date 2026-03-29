int binarysearch(int arr[],int key,int i,int j){
    if(arr[i]== key) return i;
    if(arr[j] == key) return j;
    if(arr[i]<key && arr[j]> key){
        binarysearch(arr,key,i+1,j-1);
    }
}