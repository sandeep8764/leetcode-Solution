class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        // so we have to maintian the arrays order

        int n = nums.size();
        // int-> pair<int>
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            minheap;
        for (int i = 0; i < n; i++) {
            minheap.push({nums[i], i});
        }
        while (k > 0 && !minheap.empty()) {
            auto pair = minheap.top();
            minheap.pop();
            int num = pair.first;
            int index = pair.second;
            minheap.push({num * multiplier, index});
            k--;
        }
        vector<int> ans(n, 0);
        while (!minheap.empty()) {
            auto pair = minheap.top();
            minheap.pop();
            int num = pair.first;
            int index = pair.second;
            ans[index] = num;
        }
        return ans;
    }
};