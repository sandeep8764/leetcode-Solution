class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        // so first and last element is min and max
        if(nums.size()<3) return -1;
        return nums[1];
        
    }
};