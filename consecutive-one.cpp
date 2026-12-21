#include<bits/stdc++.h>
using namespace std;
int main(){
    int maxi=0;
    int cnt=0;
    int a[]={1,1,0,1,1,1,0,0,1,1};
    for(int i=0;i<size(a);i++){
        if(a[i]==1){
            cnt++;
            maxi=max(maxi,cnt);
        }
        else{
            cnt=0;
        }
    }
    cout << maxi;
    return 0;
}