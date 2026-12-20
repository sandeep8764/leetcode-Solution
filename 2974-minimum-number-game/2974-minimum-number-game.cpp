class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        // using the priority queue we can track the smalllest element fprm th arrast and 
        // using the reccursion calling alica and bob 
        // first remove the alice and then Bob 
        // then now in new arrys bob insert and then alice insert it into new arrsy 
        int n=nums.size();
        priority_queue<int, vector<int> ,greater<int>> minheap;
        for(int x:nums)
        {
            minheap.push(x);
        }
        vector<int> ans;
        while(!minheap.empty())
        {
            int alice=minheap.top();
            minheap.pop();
            int bob=minheap.top();
            minheap.pop();
            ans.push_back(bob);
            ans.push_back(alice);
        }
        return ans;
        
    }
};