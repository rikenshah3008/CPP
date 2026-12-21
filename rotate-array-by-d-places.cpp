#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[]={1,2,3,4,5,6,7};
    int d;
    cin >> d;
    int modulo = d%size(arr);
    for(int i=0;i<modulo;i++){
        int a = arr[0];

        for(int j=0;j<size(arr)-1;j++){
            arr[j]=arr[j+1];
        }
        arr[size(arr)-1]=a;
    }
    for(int i=0;i<size(arr);i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}