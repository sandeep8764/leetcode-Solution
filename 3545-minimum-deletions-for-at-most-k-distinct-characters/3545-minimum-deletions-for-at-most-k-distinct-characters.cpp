class Solution {
public:
    int minDeletion(string s, int k) {
        // even we can use the priority queue
        // priority_queue<int> maxheap;
        // // priority_queue<pair<int, char>, vector<pair<int, char>>,
        //                greater<pair<int, char>>>
        //     minheap;
        priority_queue<int, vector<int>, greater<int>> minheap;

        unordered_map<char, int> mp;
        for (char c : s) {
            mp[c]++;
        }
        for (auto pair : mp) {
            int index = pair.second;
            minheap.push(index);
        }
        int ans = 0;
        while (minheap.size() > k) {
            ans += minheap.top();
            minheap.pop();
        }
        return ans;
    }
};