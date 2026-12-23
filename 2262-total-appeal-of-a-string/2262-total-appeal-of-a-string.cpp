class Solution {
public:
    long long appealSum(string s) {
        long long n = s.length();
        vector<int> prev(26, -1);
        long long totalappeal = 0;
        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';
            long long leftChoices = i - prev[ch];
            long long rightChoices = n - i;
            totalappeal += leftChoices * rightChoices;
            prev[ch] = i;
        }
        return totalappeal;
    }
};