#include <vector>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
    for(int i=0;i<1;i++){
        for(int j=1;j<size(nums);j++){

        if(nums[i]==nums[j]){
            return true;
        }
        }
    return false;
    }
}