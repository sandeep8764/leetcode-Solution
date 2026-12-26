class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mp;
        int n=bulbs.size();
        for(int i=0;i<n;i++)
        {
            mp[bulbs[i]]++;

        }
        // map store the kay values pairs 
        vector<int> ans;
        for(auto pair:mp)
        {
            int fre=pair.second;
            int num=pair.first;
            if(fre%2!=0){
                ans.push_back(num);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};