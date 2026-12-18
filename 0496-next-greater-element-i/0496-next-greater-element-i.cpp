class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        // step 01 nums2 ke liye har number ka next greate relement store kar lete hai 

        unordered_map<int, int> mp;
        int n2=nums2.size();
        for (int i = 0; i < n2; i++) {
            for (int j = i + 1; j < n2; j++) {
                if (nums2[j] > nums2[i]) {
                    mp[nums2[i]] = nums2[j];
                    break;
                }
            }
        }
        vector<int> ans;
        int n1=nums1.size();
        for(int i=0;i<n1;i++)
        {
            if(mp.find(nums1[i])!=mp.end())
            {
                ans.push_back(mp[nums1[i]]);
            }
            else
            {
                ans.push_back(-1);
            }
        }
        return ans;
        
    }
};