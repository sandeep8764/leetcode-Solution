class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int> st;
        // Store only unique elements
        for (char c : s) {
            if(isdigit(c)) {
                st.insert(c-'0');
            }
        }
        //priority_queue<int,vector<int>,greater<int>>minheap
        priority_queue<int> maxheap;
        for(int x:st)
        {
            maxheap.push(x);
        }
        int k=1;
        if(maxheap.size()<2)
        {
            return -1;
        }
        while(!maxheap.empty() && k>0 )
        {
            maxheap.pop();
            k--;
            
        }
        return maxheap.top();

    }
};