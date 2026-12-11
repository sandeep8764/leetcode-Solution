class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        long long  prefix_sum=0;
        int n=nums.size();
        int count=0;
        long long  suffix_sum=0;
        for(int x:nums)
        {
            suffix_sum+=x;
        }
        for(int i=0;i<n-1;i++)
        {
            prefix_sum+=nums[i];
            suffix_sum-=nums[i];
            if(prefix_sum>=suffix_sum)
            {
                count++;
            }
        }
        return count;
        
    }
};