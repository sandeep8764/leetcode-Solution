class Solution {
public:
    int nextGreaterElement(int n) {

        // 1 <= n <= 231 - 1 given this so we have to use int datatypes 
        vector<int> ans;
        int temp=n;
        while(temp>0)
        {
            int rem=temp%10;
            temp=temp/10;
            ans.push_back(rem);

        }
       // sort(ans.begin(),ans.end(),greater<int> ());
        //cout<< ans;
        long long  new_num=0;
        reverse(ans.begin(),ans.end());

        if (!next_permutation(ans.begin(), ans.end())) {
            return -1;
        }
        for(int x:ans)
        {
            new_num=10*new_num+x;
        }
        return (new_num>INT_MAX) ? -1:new_num;

        
    }
};