#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[5]={4,1,3,6,7};
    int temp=a[0];
    for(int i=0;i<=4;i++){
       
            a[i-1]=a[i];
       
    }
    a[4]=temp;
    for(int z=0;z<=4;z++){
        cout<<a[z];
    }
    return 0;
}