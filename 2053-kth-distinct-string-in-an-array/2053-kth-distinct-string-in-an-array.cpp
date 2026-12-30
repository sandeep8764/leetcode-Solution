class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // first put all char in Set
        unordered_map<string ,int> mp;
        for(const string &s:arr)
        {
            mp[s]++;
        }
        priority_queue < pair<int, string>, vector<pair<int, string>>,
            greater<pair<int, string>>> minheap;
        for(int i=0;i<arr.size();i++)
        {
            if(mp[arr[i]]==1)
            {
                minheap.push({i,arr[i]});
            }
        }
        while (!minheap.empty() && k > 1) {
            minheap.pop();
            k--;
        }
        
        // now use of the ternary operator 
        return minheap.empty()?"":minheap.top().second;
    }
};