#include<bits/stdc++.h>
using namespace std;
int main(){

    int a[10]={1,2,0,3,6,4,0,0,5,2};
    int j=-1;
    for(int i=0;i<=9;i++){
       if(a[i]==0){
        j=i;
        break;
       }
    }
    if(j==-1){
        cout<<a;
    }
    for(int i=j+1;i<=9;i++){
        if(a[i]!=0){
            swap(a[i],a[j]);
            j++;
        }
    }
    for(int i=0;i<=9;i++){
        cout<<a[i]<<endl;
    }
    return 0;
}

/*
class Solution {
  public:
    void pushZerosToEnd(vector<int>& arr) {
        // code here
     int nonZeroindex =0;
    for(int i=0;i<size(arr);i++){
        if(arr[i]!=0){
            arr[nonZeroindex] = arr[i];
            nonZeroindex++;
        }
    }
        for(int i=nonZeroindex;i<size(arr);i++){
            arr[i]=0;
        }
    }
}; */