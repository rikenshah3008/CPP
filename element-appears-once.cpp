#include<bits/stdc++.h>
using namespace std;
int main(){
    int xorr=0;
    int a[]={1,1,2,3,3,4,4};
    for(int i=0;i<size(a);i++){
        xorr=xorr^a[i];
    }
    cout<<xorr;
    return 0;
}