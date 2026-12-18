class Solution {
public:
    // basically it is used of rthe calculation of the diff
    // int solve(vector<int>& ans) {
    //     sort(ans.begin(), ans.end());
    //     return ans[ans.size()-1] -ans[0];
    // }
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            int minval=nums[i];
            int maxval=nums[i];
            for(int j=i;j<n;j++)
            {
                minval=min(minval,nums[j]);
                maxval=max(maxval,nums[j]);
                sum+=1ll*maxval-minval;
            }
        }
        return sum;
    }
};