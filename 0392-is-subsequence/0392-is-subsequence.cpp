class Solution {
public:
    bool isSubsequence(string s, string t) {
        // method 01 using the Priority queue
        priority_queue<pair<int, char>, vector<pair<int, char>>,
                       greater<pair<int, char>>>
            minheap;
        // but it store the index and charater
        for (int i = 0; i < t.length(); i++) {
            minheap.push({i, t[i]});
        }
        int i = 0;
        while (!minheap.empty() && i < s.length()) {
            auto pair = minheap.top();
            char c = pair.second;
            minheap.pop();
            if (s[i] == c) {
                i++;
            }
        }
        // if (i == s.length() - 1)
        //     return true;
        // else
        //     return false;
        return i==s.length();
    }
};