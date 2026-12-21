#include<bits/stdc++.h>
using namespace std;
int main(){
    int xor1=0;
    int xor2=0;
    int a[4]={1,2,4,5};
    int n=size(a)-1;
    for(int i=0;i<n;i++){
        xor2=xor2^a[i];
        xor1=xor1^(i+1);

    }
    xor1=xor1^(size(a));
    cout<<(xor1^xor2);
    return 0;
}
