#include<bits/stdc++.h>
using namespace std;
vector<int> rearrangearray(vector<int> &nums){

    int a[6]={2,-1,3,-5,9,-2};
    int pi=0,ni=1;
    vector<int> ans(size(a),0);
        for (int i = 0; i < size(a); i++)
        {
            /* code */
            if(a[i]<0){
                ans[ni]=a[i];
                ni+=2;
            }
            else{
                ans[pi]=a[i];
                pi+=2;
                
            }
        }
        return ans;
}


int main(){
    vector<int> nums[6]={3,-1,5,-7,2,-4};
rearrangearray(nums);
return 0;
}