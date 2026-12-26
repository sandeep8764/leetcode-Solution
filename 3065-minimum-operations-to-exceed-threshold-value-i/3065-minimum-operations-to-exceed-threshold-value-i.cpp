class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> minheap;
        for(int x:nums)
        {
            minheap.push(x);
        }
        int op=0;
        while(!minheap.empty() && minheap.top()<k)
        {
            minheap.pop();
            op++;
        }
        return op;
        
    }
};