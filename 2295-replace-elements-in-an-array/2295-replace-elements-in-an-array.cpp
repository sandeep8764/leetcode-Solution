class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // step 01 create the Hashmap for the store the number and it sindex 

        unordered_map<int, int> mp;
        for(int i=0;i<nums.size();i++)
        {
            mp[nums[i]]=i;
        }
        // now perform the operation on th earrays 
       for(auto &it:operations)
       {
        int old_value=it[0];
        int new_value=it[1];
        int index=mp[old_value];
        // Update the hashmap 
        mp.erase(old_value);
        mp[new_value]=index;
        nums[index]=new_value;
       }
       return nums;

    }
};