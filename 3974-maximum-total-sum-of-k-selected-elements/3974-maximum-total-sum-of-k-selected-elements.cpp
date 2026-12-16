class Solution {
public:
    long long maxSum(vector<int>& nums, int k, int mul) {

        // we have to select the top k elemnts 
        // prority_queue<int, vector<int> , smaller<int>> maxheap;

         priority_queue<int> maxheap;
        for(int i=0;i<nums.size();i++)
        {
            maxheap.push(nums[i]);
        }
        vector<int> ans;

        while(k>0 && !maxheap.empty())
        {
            int top=maxheap.top();
            maxheap.pop();
            ans.push_back(top);
            k--;
        }
        long long sum=0;
        
       for(int i=0;i<ans.size();i++)
       {
        if(mul>0)
        {
            sum+=1LL*ans[i]*mul;
            mul--;

        }
        else
        {
            sum+=ans[i];
        }
       }
       return sum;
        
    }
};