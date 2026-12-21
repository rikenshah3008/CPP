#include<bits/stdc++.h>
using namespace std;
int main(){

    int arr[5]={6,6,6,7,2}; 
    int largest = arr[0];
    int slargest = -1;
    for(int i =1;i<=4;i++){
        if(arr[i]>largest){
            slargest=largest;
            largest=arr[i];
        }
        else if(arr[i]<largest && arr[i]>slargest){
            slargest=arr[i];
        }
    }
    cout<<largest<<endl<<slargest<<endl;

    int smallest=arr[0];
    int ssmallest=INT_MAX;
    for(int i =1;i<=4;i++){
        if(arr[i]<smallest){
            ssmallest=smallest;
            smallest=arr[i];
        }
        else if(arr[i]>smallest && arr[i]<ssmallest){
            ssmallest=arr[i];
        }
    }
    cout<<smallest<<endl<<ssmallest;


    return 0;
}