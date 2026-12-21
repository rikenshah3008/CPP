#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cin >> s;
    for(int i=0;i<=size(s)/2;i++){
        for(int j =0;j<=4-i-1;j++){
            cout<<" ";
        }
        for(int j =0;j<2*i+1;j++){
            cout<<s[j];
        }
        for(int j =0;j<=4-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
    }
    return 0;
}