class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long  prefix_sum=0;
        long long  total_sum=0;
        for(int x:nums)
        {
            total_sum+=x;
        }
        long long  ans=INT_MAX;
        int index=n;
        for(int i=0;i<n;i++)
        {
           
           prefix_sum+=nums[i];
           long long  a=prefix_sum/(i+1);
        //    int b=(total_sum-prefix_sum)/(n-i-1);

         // Right average
        long long   b = 0;

            if (i != n - 1) {
                b = (total_sum - prefix_sum) / (n - i - 1);
            }
           long long  diff=abs(a-b);
           
           if(diff<ans)
           {
            ans=diff;
            index=i;

           }
        }
        return index;;
        
    }
};