class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        // methos 01
        int n = nums.size();
        vector<int> even;
        vector<int> odd;
        vector<int> temp = nums;
        sort(temp.begin(), temp.end());
        for (int i = 0; i < n; i++) {
            if (temp[i] % 2 == 0) {
                even.push_back(temp[i]);
            } else {
                odd.push_back(temp[i]);
            }
        }
        vector<int> ans(n, 0);
        int e=0,o=0;
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                ans[i] = even[e++];
            } else {
                ans[i] = odd[o++];
            }
        }
        return ans;
    }
};