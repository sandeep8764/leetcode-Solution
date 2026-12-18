class Solution {
public:
    vector<int> canSeePersonsCount(vector<int>& ht) {

        int n = ht.size();
        vector<int> ans(n, 0);
        stack<int> st;
        for(int i=n-1;i>=0;i--)
        {
            int count=0;
            while(!st.empty()&& st.top()<ht[i])
            {
                st.pop();
                count++;
            }
            if(!st.empty())
            {
                count++;
            }
            ans[i]=count;
            st.push(ht[i]);
        }
        return ans;
    }
};