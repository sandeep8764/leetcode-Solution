class Solution {
public:
    vector<int> countBits(int n) {
        // vector<int> ans(n+1,0);
        // basically we have to retuen list of the n+1 Binary Form 
        // basically we have to create teh dp state using we can further calculate teh ans 
        vector<int> ans(n+1,0);
        //ans[0]=0;
        //ans[1]=1;
        //ans[2]=1;

        for(int i=1;i<=n;i++)
        {
           // ans[i]=ans[i>>1]+(i & i);
           ans[i] = ans[i & (i - 1)] + 1;
            
        }
        return ans;

        
    }
};