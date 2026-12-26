class Solution {
public:
    int thirdMax(vector<int>& nums) {
        // interger Arrays is Given 

        // usinh the set property select the Distinct Elements 
        unordered_set<int> st(nums.begin(),nums.end());// Collect the All distinct Elements 
        // Push All the Number in Priority_queue 
        priority_queue<int> maxheap;
        for(int x:st)
        {
            maxheap.push(x);
        }
        if(st.size()<3)
        {
            return maxheap.top();
        }
        int k=3;
        while(!maxheap.empty() && k>1)
        {
            int top=maxheap.top();
            maxheap.pop();
            k--;
        }
        
        return maxheap.top();

       
    }
};