class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        const long long k=100000;// 1o ka power 5 
        sort(nums.begin(), nums.end());
        vector<long long > absnums;
        for(int x:nums)
        {
            absnums.push_back(abs((long long)x));

        }
         sort(absnums.begin(), absnums.end());

          long long ans = k * absnums[n-1] * absnums[n-2];



        if(n >= 4) {

            long long option1 = 1LL * nums[n-1] *
                                nums[n-2] * nums[n-3];

            long long option2 = 1LL * nums[0] *
                                nums[1] * nums[n-1];

            ans = max(ans, max(option1, option2));
        }

        return ans;
        
    }
};