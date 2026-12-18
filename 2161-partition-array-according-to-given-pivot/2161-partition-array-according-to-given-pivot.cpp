class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n=nums.size();
        vector<int> less;
        vector<int> pivot1;
        vector<int> greater;
        for(int x:nums)
        {
            if(x<pivot)
            {
                less.push_back(x);
            }
            else if(x>pivot)
            {
                greater.push_back(x);
            }
            else
            {
                pivot1.push_back(x);
            }
        }
        vector<int> ans;
        for(int x:less)
        {
            ans.push_back(x);
        }
        for(int x:pivot1)
        {
            ans.push_back(x);
        }
        for(int x:greater)
        {
            ans.push_back(x);
        }
        return ans;
        
    }
};