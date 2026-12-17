class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int posIDX = 0;
        int negIDX = 1;
        // for(int i=0;i<n;i++){
        //     if(nums[i]>0)
        //     {
        //         ans[posIDX]=nums[i];
        //         posIDX+=2;
        //     }
        //     else
        //     {
        //         ans[negIDX]=nums[i];
        //     }
        // }
        for (int x : nums) {
            if (x > 0) {
                ans[posIDX] = x;
                posIDX += 2;

            } else {
                ans[negIDX] = x;
                negIDX += 2;
            }
        }
        return ans;
    }
};