class Solution {
public:
int solve(int n,vector<int>&dp)
{
    if(n<0) return 0;
    if(n==0) return 1;
    // If Already solve for this values return from vector 
    if(dp[n]!=-1)
    {
        return dp[n];
    }

    int onestep=solve(n-1,dp);
    int twostep=solve(n-2,dp);
     return dp[n]= onestep+twostep;
}
    int climbStairs(int n) {
        vector<int> dp(n+1,-1);
         return solve(n,dp);
         // but it gives the TLE becuase of the O(2^n)
         // we use the DP that store the previous caluclatdd values 


        
    }
};