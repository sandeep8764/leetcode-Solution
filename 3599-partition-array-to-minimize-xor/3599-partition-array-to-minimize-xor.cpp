class Solution {
public:
    int minXor(vector<int>& nums, int k) {
        // how i can select the elemmst in arrays 
        // 1.now we have to divide the whole arrays in parts 
        // 2.now each subarrsy ka XOR value calculate karo 
        // 3.now we hav eto find the maximum XOR values of among all subarrays 
        // 4.But we have to minimize the XOR values 
        // like (1,2,3)-> ([1],[2,3] || [1,2],[3]) but should be non empty 

        // XOR values of each pair is (1,1). || (3, 3) so  minimum possible values is 1 
        int n=nums.size();

        
        vector<int> pre(n+1,0);
        for(int i=0;i<n;i++)
        {
            pre[i+1]=pre[i]^nums[i];

        }
        // creat ethe dp table
        const int INF=INT_MAX;

        vector<vector<int>> dp(n+1,vector<int>(k+1,INF));

        // base case 
        dp[0][0]=0;

        // dp transitions
        for(int i=1;i<=k;i++)
        {
            for(int j=i;j<=n;j++)
            {
                for(int k=i-1;k<j;k++)
                {
                    int x=pre[j]^pre[k];
                    dp[j][i]=min(dp[j][i],max(dp[k][i-1],x));

                }
            }
        }
        // final answer 
        return dp[n][k];



        
    }
};