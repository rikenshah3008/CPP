#include<bits/stdc++.h>
using namespace std;
int main(){
    int j=0,i=0;
    int a1[]={1,2,2,3,3,4,5,6};
    int a2[]={2,3,3,5,6,6,7};
    vector<int> ans(size(a2)+1,0);
    ans.clear();
    while(i<size(a1) && j<size(a2)){

        if(a1[i]==a2[j]){
            ans.push_back(a1[i]);
            j++;
            i++;
        }
        else if(a1[i]<a2[j]){
            i++;
        }
        else{
            j++;
        }
    }
    for(int i=0;i<size(ans);i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}