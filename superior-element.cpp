#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr={10,22,12,3,0,6};
    vector<int> ans;

    int maxi = INT_MIN;
    for(int i=size(arr)-1;i>=0;i--){
        if(arr[i]>maxi){
            ans.push_back(arr[i]);
        }
        maxi = max(arr[i],maxi);
    }
    sort(ans.begin(),ans.end());
    for(int i=0;i<size(ans);i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}