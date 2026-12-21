#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int a;
    cin>>a;
    int a1=a%10;
    a/=10;
    int a2=a;
    if(a1==a2){
        cout<<"NO";
    }
    else{
        cout<<"YES";
    }
    return 0;
}
