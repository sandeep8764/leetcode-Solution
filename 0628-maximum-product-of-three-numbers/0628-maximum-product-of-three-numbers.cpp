class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        
        int option1=nums[0]*nums[1]*nums[n-1];
        int option2=nums[n-1]*nums[n-2]*nums[n-3];
        int ans=max(option1, option2);
        return ans;
        
        // int product=1;
        // int first=nums[0];

    }
};