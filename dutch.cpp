#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[]={1,2,3,2,3,1,3,2,1};

    int count1=0,count2=0,count3=0;

    for (int i = 0; i < size(arr); i++)
    {
        /* code */
        if(arr[i]==1){
            count1++;
        }
        else if(arr[i]==2){
            count2++;
        }
        else{
            count3++;
        }
    }
    
    for(int j=0;j<count1;j++){
        arr[j]=1;
    }
    for(int j=count1;j<count1+count2;j++){
        arr[j]=2;
    }
    for(int j=count1+count2;j<count1+count2+count3;j++){
        arr[j]=3;
    }

    for(int i=0;i<size(arr);i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}