#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[8]={1,2,3,3,4,4,4,5};
    for(int i=0;i<=7;i++){
        if(a[i]>=a[i-1]){       
        }
        else{
            return false;
        }
    }
    return true;
}