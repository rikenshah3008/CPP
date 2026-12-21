class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 0, temp = nums[0];
        
        for(int i = 0; i < size(nums); i++) {
            // 1. If the current candidate loses its lead, pick the current number as the new candidate
            if (count == 0) {
                temp = nums[i];
            }
            
            // 2. If it matches your candidate, increase count. Otherwise, decrease it.
            if(temp == nums[i]) {
                count++;
            } else {
                count--;
            }
        }
        
        // 3. Return the surviving candidate
        return temp; 
    }
};
