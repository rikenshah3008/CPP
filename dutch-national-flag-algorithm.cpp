#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[]={0,1,0,1,2,2,0,1,0,2};
    int low=0,mid=0;
    int high=size(arr) -1;
    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[mid],arr[low]);
            low++;
            mid++;
        }
        else if(arr[mid]==1){
            mid++;
        }
        else{
            swap(arr[mid],arr[high]);
          
            high--;
        }
    }
    for(int i=0;i<size(arr);i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}