#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[]={2,6,5,8,11};
    int target;
    cin>>target;
    for (int i = 0; i < size(a); i++)
    {
     for (int j=i+1;j<size(a);j++)
     {
         if((a[i]+a[j])==target){
             cout<<"yes" << endl;
             cout<<"at the index number : "<<i<<" "<<j;
         }
        
     }
        
        
    }
    
    return 0;
}