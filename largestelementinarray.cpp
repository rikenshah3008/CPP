#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[5]={1,2,5,3,4};
    int largest=arr[0];
    for(int i=0;i<=4;i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    cout<<largest<<" is the largest number in this array."<<endl;
    return 0;
}