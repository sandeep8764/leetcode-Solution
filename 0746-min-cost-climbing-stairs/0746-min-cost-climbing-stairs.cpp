class Solution {
public:
int solve(vector<int>& cost,int index,int n,vector<int> &dp)
{
    if(index>=n) return 0; // we reach the the end 
    // return ed it value if already computed 
    if(dp[index]!=-1)
    {
        return dp[index];
    }
    int onestep=solve(cost,index+1,n,dp);
    int twostep=solve(cost,index+2,n,dp);
    // Pay cost[index] to leave the current step + best future path

    return  dp[index]=cost[index]+min(onestep,twostep);

}
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int> dp(n+1,-1);
        //return solve(cost, 0,n, dp);
        // u pay the cost and climb the 1 or 2 steps 
        return min(solve(cost,0,n,dp),solve(cost,1,n,dp));


        
    }
};