class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        // Arrays is Given only Contain Distinct Elements
        int n = nums.size();
        priority_queue<int> maxheap;
        for (int x : nums) {
            maxheap.push(x);
        }
        if (maxheap.size()>2) {
            maxheap.pop();
            return maxheap.top();
        }
        return -1;
    }
};